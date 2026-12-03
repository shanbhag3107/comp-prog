#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n ; 
    cin >> n ;
    int arr[n];
    int total = 0; 
    for(int i = 0 ; i<n;i++){
        cin>>arr[i];
        total+=arr[i];
    }
    sort(arr,arr+n,greater<int>());
    int sum =0;
    int cnt=0;
    for(int i = 0 ; i < n ; i++){
        sum+=arr[i];
        cnt++;
 
        if (sum > total-sum) break ; 
    }
    cout << cnt ; 
 
 
 
 
}