#include <bits/stdc++.h>
using namespace std;
 
int main (){
    ios::sync_with_stdio(0);
    cin.tie(0);
    char arr[1000];
    int i ;
    for (i = 0 ; i < 1000 ;i++ ){
        cin >> arr[i] ;
        if (arr[i]=='}') break;
    }
    set <char> s ; 
    for (int  k = 0 ; k <=i;k++){
        if (arr[k]>='a' && arr[k]<='z'){
            s.insert(arr[k]);
        }
    }
    cout << s.size() << '
' ; 
}