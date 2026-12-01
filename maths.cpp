#include <iostream>
#include <math.h>
using namespace std;

int ques1(int n) {
    int count = 0;
    
    while(n>0) {
        int digit  = n % 10;
        count = count + 1;
        n = n / 10;
    }
    return count;
}

int ques1ii (int n) {
    int count = (int) (log10(n) + 1);
    return count;
}

int rev (int n) {
   int rev = 0;
    while(n>0) {
        int digits = n % 10;
        n = n / 10;
        rev = (rev * 10 + digits);
    }
    return rev;

}

int palindrom (int n) {
   int rev = 0;
    while(n>0) {
        int digits = n % 10;
        n = n / 10;
        rev = (rev * 10 + digits);
    }
    return rev;
   
}

int armstrong(int n) {
    int sum = 0;
    int original = n;
    int digits = (int) (log10(n) + 1);
    while(n>0) {
        int digit = n % 10;
        sum += pow(digit, digits);
        n = n / 10;
    } 
    return 0;
}
 
int main() {
    int n;
    cout<<"enter the no of digits: ";
    cin>>n;
    int result3 = armstrong(n);
    if(result3 == 1) {
        cout<<"the number is armstrong"<<endl;
    }
    else {
        cout<<"the number is not armstrong"<<endl;
    }
    return 0;
}