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




int main() {
    int n=5;
    int arr[]={1,3,5,2,7};
    revArray(arr,0,n-1);
      for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}