#include <iostream>
using namespace std;
 
int main(){
    int t ;
    cin >> t ;
    while(t--){
        int n ; 
        cin >> n ;
        string s ;
        cin >> s ; 
        bool found = false ;
        int cnt = 0 ; 
        for (int i = 0 ; i < s.size() ;i++){
            if (s[i]=='.' && s[i+1]=='.' && s[i+2]=='.'&& i+1<n && i+2<n ){
                found = true ;
                break;
            }
            else {
                if (s[i]=='.'){
                    cnt++;
                }
            }
        }
        if (found) cout << 2 << '
';
        else cout << cnt << '
' ;
    }
}