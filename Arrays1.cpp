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

 vector<int> tow_sum(int n ,int arr[]) {
    int target; cout<<"Enter your target value sum";cin>> target;
    for(int i=0; i < n;i++) {
        for(int j = i+1;j<n;j++) {
            if(arr[i]+arr[j] == target) {
            return {i,j};
            }
        
        }

    }

    return{};
 }



int main() {
    
int n ; cin>>n;
int arr[n] ; 
for (int i =0 ; i<n; i++) {
    cin>> arr[i];
}

vector<int> indexes = tow_sum(n, arr);

if (indexes.empty()) {
    cout << "No matching pair found\n";
} else {
    cout << "Indexes: " << indexes[0] << " and " << indexes[1] << '\n';
}

}


