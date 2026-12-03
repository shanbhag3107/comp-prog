#include <iostream>
#include <cmath>
using namespace std;
typedef long long ll ; 
int main(){
    ll n , k;
    cin >> n >> k ;
    // if n = 10 
    // 1 , 3 , 5 , 7 , 9 ... , 2 , 4 , 6 , 8 , 10 ...
    // n numbers 
    // first n/2 odd 
    // second n/2 even
    // if k>n/2 - then the output is even
    // if k <= n/2 - then output is odd 
    ll mid = (n + 1) / 2;
 
    if (k <= mid) {
        cout << 2*k-1 << '
';
    } 
    else {
        cout << 2*(k-mid) << '
';
    }
 
return 0;
}