#include <iostream>
#include <math.h>
using namespace std;

//To count no of digits present in a number

int ques1(int n)
{
    int count = 0;

    while (n > 0)
    {
        int digit = n % 10;
        count = count + 1;
        n = n / 10;
    }
    return count;
}

int ques1ii(int n)
{
    int count = (int)(log10(n) + 1);
    return count;
}

int rev(int n)
{
    int rev = 0;
    while (n > 0)
    {
        int digits = n % 10;
        n = n / 10;
        rev = (rev * 10 + digits);
    }
    return rev;
}

int palindrom(int n)
{
    int rev = 0;
    while (n > 0)
    {
        int digits = n % 10;
        n = n / 10;
        rev = (rev * 10 + digits);
    }
    return rev;
}

int armstrong(int n)
{
    int sum = 0;
    int original = n;
    int digits = (int)(log10(n) + 1);
    while (n > 0)
    {
        int digit = n % 10;
        sum += pow(digit, digits);
        n = n / 10;
    }
    return 0;
}

void divisiors(int n)
{
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            cout << i << " ";
        }
    }
    return; // its time complexity is O(n) and space complexity is O(1).So in order to reduce the time complexity we can use the following approach.
}

void divisiors2(int n)
{
    vector<int> ls;
    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            ls.push_back(i);
            if (i != n / i)
            {
                ls.push_back(n / i);
            }
        }
    }
    sort(ls.begin(), ls.end());
    for (int divisor : ls)
    {
        cout << divisor << " ";
    }
    return; // its time complexity is O(sqrt(n)) and space complexity is O(1).
}

void prime(int n)
{
    // int count = 0;
    
    // return 0; // its time complexity is O(sqrt(n)) and space complexity is O(1).
}   
   

// int main()
//     {
//         int n;
//         cout << "enter the no of digits: ";
//         cin >> n;
//         int count = 0;

//         for (int i = 1; i * i <= n; i++)
//     {
//         if (n % i == 0)
//         {
//             cout << i << " ";
//             count++;
//             if (i != n / i)
//             {
//                 count++;
//             }
//         }
       
//     }
        
//     }

int main()
    {
        int n;
        cout << "enter the no of digits: ";
        cin >> n;
        divisiors2(n);
        // cout << divisiors2(n) << '\n';


}
void function(){
    
}