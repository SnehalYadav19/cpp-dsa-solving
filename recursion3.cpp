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

int main() {
    int n;
    cout<<"Give the value of n - ";
    cin>>n;
    Addition(n,0);
    return 0;
}