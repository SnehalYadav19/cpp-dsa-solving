#include <iostream>
using namespace std;

//  print name n times using recursion.
//Time Complexity O(n)
//Space Complexity O(n)

void printName(int i, int n) {
    if(i>n) {
     return;
        
    }
     cout << "Snehal" << endl;
     printName(i + 1, n);

}

//To print linearly form 1 - n
void printnum(int i , int n) {
    if(i>n) {
        return;
    }
    cout<<i<<endl;
    printnum(i+1,n);

} 

int main(){
int n;
cout<< "Enter the value of n - "<<endl;
cin >> n;
// printName(1, n);
printnum(1,n);
return 0;
}

