#include <iostream>
#include <vector>

using namespace std;

 void largest_Array(int n , int arr[])  {
    
    int largest = arr[0];
    for(int i=0;i<n;i++) {
        if(arr[i]> largest) {
            largest=arr[i];
        }
    
        
    }

    cout<<largest<<endl;


 }




int main() {
    
int n ; cin>>n;
int arr[n] ; 
for (int i =0 ; i<n; i++) {
    cin>> arr[i];
}
largest_Array(n,arr);

}