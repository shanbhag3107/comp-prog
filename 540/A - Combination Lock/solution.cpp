#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n ;
    cin >>n ;
    string a , b;
    cin >>a>>b;
    vector <int> v1;
    vector <int> v2;
 
    for (char x : a){
        int z = x - '0';
        v1.push_back(z);
    }
    for (char x : b){
        int z = x - '0';
        v2.push_back(z);
    }
    int cnt = 0 ; 
    for (int i = 0 ; i < n ; i++){
        cnt+=min(abs(v1[i]-v2[i]), 10 - abs(v1[i]-v2[i]));
    }
    cout << cnt ; 
}