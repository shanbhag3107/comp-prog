#include <bits/stdc++.h>
using namespace std ;
 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n ; 
    cin >> n ;
    int arr[n];
    for (int k = 0 ; k < n ; k++){
        cin >> arr[k];
    } 
    int hired = 0 ;
    int crimes = 0 ; 
    for (int k = 0 ; k < n ; k++){
        if (arr[k]>0) hired+=arr[k];
        else {
            if (hired>0) hired--;
            else crimes++;
        }
    }
    cout << crimes << '
';
    return 0; 
}