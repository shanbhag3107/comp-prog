#include <bits/stdc++.h>
using namespace std;
typedef long long ll ; 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n ;
    int arr[n];
    for (int i = 0 ; i < n ;i++){
        cin>>arr[i];
    }
    sort(arr,arr+n,greater <int> ()) ;
    if (arr[0]==1){
        cout << "HARD
";
    }
    else cout << "EASY
";
    
    return 0;
}