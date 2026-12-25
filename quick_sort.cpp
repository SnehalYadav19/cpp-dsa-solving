#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main () {
    int n , k; 
    cout<<" Enter the numbers : ";
    cin >> n >> k;
    

    for(int i=0 ; i<k; i++) {
        if(n % 10 == 0) {
            n /= 10;
        }
        else {
            n--;
        }

    }

    cout<< n <<" ";
}

#include <iostream>
using namespace std;

int main() {
    int x;cin>>x;
    int steps = x/5;
    if( x % 5 !=0) {
        steps=steps+1;
    }
}