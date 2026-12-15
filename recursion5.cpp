#include <iostream>
using namespace std;

//multiple recursion calls.

int armst(int n) {
    if(n<=1) {
        return n;
    }
    int first= armst(n-1);
    int last= armst(n-2);
    return first+last;
}

int main() {
 int n;
 cin>>n;
 cout<<armst(n);

}