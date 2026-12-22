#include <bits/stdc++.h>
using namespace std; 
 
int main(){
    int n ; cin >> n; int arr[n];
    for(int i = 0 ; i < n ; i++) cin>>arr[i];
    sort(arr,arr+n);
    for(int i = 0 ; i < n ; i++){
        int mn = 0 ; int mx = 0 ;
        if(i==0){
            mn=arr[1]-arr[0] ;
            mx = arr[n-1]-arr[0];
        }
        else if(i==n-1){
            mn=arr[n-1]-arr[n-2] ;
            mx = arr[n-1]-arr[0];
        }
        else {
            mx=max(arr[i]-arr[0],arr[n-1]-arr[i]);
            mn= min(arr[i]-arr[i-1] , arr[i+1]-arr[i]); 
        }
        cout << mn << " " << mx << '
' ;
    }
 
 
}