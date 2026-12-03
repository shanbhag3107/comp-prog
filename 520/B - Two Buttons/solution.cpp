#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int n , t ;
    cin >> n >> t;
    if(n>t){
        int cnt=0;
        while (n!=t){
            n--;
            cnt++;
        }
        cout << cnt << '
';
    }
    // figure out a logic
    else if (n< t ){
        int cnt = 0;
        while (t>n){
            if (t % 2 == 0)t /= 2;
            else t++;
        cnt++;
    }
    cnt += n - t;
        cout << cnt << '
'; 
    }
    else {
        cout << 0 << '
'; 
    }
}