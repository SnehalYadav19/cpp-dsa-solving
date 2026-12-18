#include <iostream>
using namespace std;

// Fetching how many times a prticular num occurs in an array.

int main() {
    int n;
    cout<<"enter the value of n - ";
    cin>>n;
    int arr[n];
    cout<<"enter the array - ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    //pre computation

    int hash[13] = {0};
    for(int i=0; i<n; i++) {
        hash[arr[i]]+=1;
    }


        int q;
        cout<<"Enter the no of digits"<<endl;
        cin>>q;
        while(q--) {
            int num;
            cout<<"enter the numbers- ";
            cin>>num;
            cout<<hash[num]<<endl;
        }

        return 0;

    
    

}