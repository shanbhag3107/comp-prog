#include <bits/stdc++.h>
using namespace std;
 
 
int main(){
    int t; 
    cin >> t ;
    int arr[t];
    for (int i = 0 ; i < t ; i++){
        cin >> arr[i] ; 
    }
    sort (arr,arr+t);
    bool found = false ; 
    for (int i = 0 ; i < t ; i++){
        if (arr[i]>arr[0]){
            cout << arr[i] << '
';
            found = true ; 
            break;
        }
    }
    if(!found) cout << "NO" ;
}