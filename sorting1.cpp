// *Sorting (I)
// There are three types of sorting:
// 1. Selection sort
// 2. Bubble sort
// 3. Insertion sort

// `selection_sort` pushes the smallest element to the 0th index of the array. 
// Time complexity for `selection_sort` is O(n²). 

// Bubble sort pushes the maximum element to the last position in an array by adjacent swaps. 
// Time complexity for the best case in `bubble_sort` is O(n), and time complexity in the worst case of `bubble_sort` is O(n²). 

// `insertion_sort` arranges the element according to its position. 
// Best time complexity for `insertion_sort` is O(n). Because you do not have to iterate till n - 1 times of the loop. 
// The worst and the average time complexity of `insertion_sort` is O(n²). 
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


 void selection_sort(int arr[],int n) {
    for(int i=0; i<n-2;i++) {
        int mini = i;
        for(int j=i; j<n-1;j++) {
            if(arr[j]<arr[mini]) {
                mini = j;
            }

        }

        int temp = arr[mini];
        arr[mini]=arr[i];
        arr[i]=temp;
    }

}

void bubble_sort(int arr[],int n) {
    for(int i = n-1 ; i>=0;i--) {
        int didSwap=0;
        for(int j=0;j<=i-1;j++) {
            if(arr[j]>arr[j+1]) {
                swap(arr[j],arr[j+1]);
                didSwap=1;
            }
            
        }
            if(didSwap == 0) {
                break;
            }

    }
}

void insertion_sort(int arr[],int n) {
    for(int i=0;i<=n-1;i++) {
        int j=i;
        while( j>0 && arr[j-1] > arr[j]) {
            swap(arr[j-1],arr[j]);
            j--;
        }
    }
}

int main() {
    int n;
    cout<<"Enter the array of numbers -: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the array -: ";
    for(int i=0; i<n;i++) cin>>arr[i];
    insertion_sort(arr ,n);
    for(int i = 0; i<n; i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}
