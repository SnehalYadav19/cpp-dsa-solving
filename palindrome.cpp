#include <iostream>
using namespace std;

bool isPalindrome(int number) {
    // Negative numbers are not palindromes because of the minus sign.
    if (number < 0) {
        return false;
    }

    int original = number;
    long long reversed = 0;

    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    return original == reversed;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (isPalindrome(number)) {
        cout << number << " is a palindrome.\n";
    } else {
        cout << number << " is not a palindrome.\n";
    }

    return 0;
}

// Time complexity: O(d), where d is the number of digits.
// Space complexity: O(1).
