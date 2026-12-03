#include <bits/stdc++.h>
using namespace std;
#define ll long long 
int main(){
    ll n;
    cin >> n ;
    vector <ll> v;
    ll jhanavi = n;
    while (n>0){
        v.push_back(n%10);
        n/=10;
    }
    // vector - 27   7 2 
    // reverse it 
    // 2 7 
    // 2*10+ans
    reverse (v.begin(),v.end());
    ll ans=0;
    for(int i = 0 ; i < v.size(); i++){
        if(v[i]>4 ){
                v[i]=9-v[i] ;
                if (v[i]==0 && i==0) v[i]=9;
        }
        ans=ans*10+v[i];
    }
    cout << (ans==0 ? jhanavi : ans) << '
' ; 
 
}