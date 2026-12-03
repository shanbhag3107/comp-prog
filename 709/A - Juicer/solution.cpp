#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int n , b , d ;
    cin >> n >> b >> d ;
    int sum = 0 ;
    int arr[n];
    for (int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    vector <int> v;
    for (int i = 0 ; i<n ; i++){
        if (arr[i]<=b){
            v.emplace_back(arr[i]) ; 
        }
    }
    int cnt = 0 ;
    for (int i = 0 ; i < v.size() ; i++){
         sum +=v[i] ; 
        if(sum>d){
            cnt++; 
            sum= 0; 
        }
    }
    cout << cnt << '
'; 
    return 0; 
 
}