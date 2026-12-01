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
 
int main() {
    int n;
    cout<<"enter the no of digits: ";
    cin>>n;
    int result3 = palindrom(n);
    // cout<<"the reversed number is: "<<result3<<endl;
     if(n==result3) {
        cout<<"the number is palindrom"<<endl;
    }
    else {
        cout<<"the number is not palindrom"<<endl;
    }
    return 0;
}