#include <iostream>
using namespace std;

//reversing an array using recursion.

void revArray(int arr[],int l , int r) {
    if(l>=r) {
        return;
    }
    swap(arr[l],arr[r]);
    revArray(arr,l+1,r-1);
}

// int main() {
//     int n=5;
//     int arr[]={1,3,5,2,7};
//     revArray(arr,0,n-1);
//       for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
// }

//reversion using an single pointer array.

void sPoin(int i,int arr[],int n ) {
    if(i>=n/2) return;
     
    swap(arr[i],arr[n-i-1]);
    sPoin(i+1,arr,n);

}
// int main()  {
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++) cin>>arr[i];
//     sPoin(0,arr,n);
//     for(int i=0;i<n;i++) cout<<arr[i]<<" ";
// }
//recursion checking for palindrom 

bool f(int i , string &s) {
    if(i >= s.size() / 2) return true;
    if(s[i]!= s[s.size()-i-1]) {
        return false;
    }
    return f(i+1,s);
}

int main() {
    int i;
    string s= "laal";
   cout << boolalpha << f(0, s);
    return 0;

}
