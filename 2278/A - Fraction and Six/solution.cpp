#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n, m;
    cin >> n >> m ;
    string s, g ; 
    cin >>s>> g ;
    int arr1[26] ={},arr2[26] = {};
    for (char &c : s) {
        arr1[c- 'a']++;
    }
    // debug 1 - c-'a' 
    // or arr1[0]
    for (char &c : g) {
        arr2[c- 'a']++;
    }
    string target = "six";
    int ans[26] = {};
    for (char c : target){
        ans[c -'a']++;
    }
    for (int i=0; i <26; i++) {
        if (arr1[i]-arr2[i] !=ans[i]) {
            cout <<"NO
";
            return;
        }
    }
    cout << "YES
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t=1;
    cin >> t;
 
    while (t--) {
        solve();
    }
}