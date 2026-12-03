#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n ; 
    cin >> n ; 
    int chest=0;int biceps =0 ;int back = 0;
    int arr[n];
    for (int i=0 ; i< n ; i++){
        cin >> arr[i];
    }
    for (int i = 0 ; i < n ;i++){
        if((i+3)%3==0) chest+=arr[i];
        else if((i+3)%3==1) biceps+=arr[i];
        else back+=arr[i];
    }
    int mx = max({chest,biceps,back});
    if (mx==chest) cout << "chest";
    else if (mx==biceps ) cout << "biceps" ;
    else cout << "back" ; 
 
    return 0;
}