#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int n ;
    cin >> n ;
    int arr[n];
    int ans=0;
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    sort(arr,arr+n,greater<int> ());
    int mx = arr[0];
    for (int i = 1 ; i < n ; i++){
        ans+= abs(mx-arr[i]);
    }
    cout << ans << '
';
}