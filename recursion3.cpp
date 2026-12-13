#include <iostream>
using namespace std;

//To print sum of 1-n num using recursion para metrised way

void Addition (int i , int sum ) {

    if(i<1) {
        cout<<sum<<endl;
        return;

    }

    Addition (i-1,sum + i);

}

//To print sum form 1-n num using recusion functioinal way

int Addition2 (int n) {
    if(n == 0) {
        return 0;
        
    }
    return (n  + Addition2(n-1));

}

//Factorial problem using recursion.

int Fact (int n) {
    if(n == 1) {
        return 1;
        
    }
    return (n  * Fact(n-1));

}
//Time  Complexity  o(n).
//Space  Complexity  o(n).

int main() {
    int n;
    cout<<"Give the value of n - ";
    cin>>n;
    // Addition(n,0);
    Fact(n);
    cout<<Fact(n)<<" ";
    return 0;
}