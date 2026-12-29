#include <iostream>
#include <string>
#include <map> 
using namespace std;


// Fetching how many times a prticular num occurs in an array.
//Time complexity for hashing will be O(Q * n) as it checks n times 
// for 1 num so it will be checking Q number n times thats why it will be O(Q * n).
// * arr[1e6] inside main  and arr[1e7] in the global scope

/* int main() {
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
}*/

//Lowercase character hashing 

//In the case of a lowercase character, we will be taking an array size of 26, and in the case of both mixed uppercase and lowercase, we will be taking the array size 256.
// In the case of lowercase, we have to do `character - a`, but in the case of both uppercase and lowercase, we do not have to subtract anything from the main array. 
/* int main () {
    string s;
    cout<<"Enter the string -- "<<endl;
    cin>>s;

    //precompute

    int hash[26] = {0};
    for(int i=0 ; i<s.size();  i++) {
        hash[s[i]-'a']++;
    }

    int q;
    cout<<"Enter the no of characters -- " << endl;
    cin>>q;
    while(q--) {
        char c;
        cin>>c;
        //fetch
        cout<<hash[c-'a']<<endl;
    }
return 0;


}*/


int main() {
    int n;
     cout<<"Enter the numbers -- ";
    cin>>n;
    int arr[n];
    for(int i =0;i<n;i++) {
        cin>>arr[i];
    }
 
    //pre-compute 
    map<int , int> mpp;
    for(int i=0;i<n; i++) {
        mpp[arr[i]]++;
    }

    //iterate in the map 
    for( auto it : mpp) {
        cout<< it.first <<" -> "<< it.second<< endl;
    }

    int q;
    cin>>q;
    while(q--) {
        int numbers;
        cin>>numbers;
        //fetch
        cout<<mpp[numbers]<<endl;
    }

    return 0;
} 
// Now, when we have to store an array of size greater than 10^7, we will be using three methods:
// 1. Division method
// 2. Folding method
// 3. Mid-square method

//Now we'll be using `unordered_map`, \\ as `unordered_map`, on storing, gives the best case of O(1), and in fetching, it gives the worst case of O(n), where n is the number of elements in the map.