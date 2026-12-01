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

}

int main() {
    int n;
    cout<<"enter the no of digits: ";
    cin>>n;
    int result2 = ques1ii(n);
    cout<<"the no of digits is: "<<result2<<endl;
    return 0;
}