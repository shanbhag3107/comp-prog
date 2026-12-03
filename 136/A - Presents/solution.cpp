#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n ;
    cin >> n ;
    int arr1[n];
    int arr2[n] ;
    for (int k = 0 ; k< n ; k++){
        cin >> arr1[k];
    }
    for (int k = 0 ; k< n ; k++){
        arr2[arr1[k]-1] = k+1;
    }
    for (int k = 0 ; k< n ; k++){
        cout << arr2[k] << " " ; 
    }
 
}