#include <bits/stdc++.h>
using namespace std;
 
int main(){
    vector <int> a;
    for(int i = 1 ; i < 999999 ;i++){
        int x=i;
        int cnt=0;
        while(x>0){
            int z = x%10;
            if(z!=0){
                cnt++;
            }
            x/=10;
            if(cnt==2){
                break;
            }
        }
        if (cnt==1) a.push_back(i);
    }
 
    int t;
    cin >> t ;
    while (t--){
        int n ; 
        cin >> n ;
        int ans=0;
        for (int i = 0 ; i < a.size() ; i++){
            if (a[i]<=n){
                ans++;
            }
        }
        cout << ans << '
';
    }
 
 
 
}