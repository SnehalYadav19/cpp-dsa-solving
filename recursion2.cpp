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

//To print linearly form n -1 

void printnum2(int i , int n) 
{
    if(i<1) {
        return;
    }
    cout<<i<<endl;
    printnum2(i-1,n);
}

//to print 1-n using backtracking

void trackback(int i ,int n) {
    if(i<1) {
        return;
    }
    trackback(i-1,n);
    cout<<i<<endl;
}

//to print n-1 using backtracking

void trackbackk (int i, int n) {
if(i<1) {

    return;
}

cout<<i<<endl;
trackbackk(i-1,n);
}

int main(){
int n;
cout<< "Enter the value of n - ";
cin >> n;
// printName(1, n);
// printnum(1,n);
// printnum2(n,n);
trackbackk(n,n);
// trackback(n,n);
return 0;
}

