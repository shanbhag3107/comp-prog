// Problem: B. Make Them Odd
// Contest: Codeforces - Codeforces Round 606 (Div. 2, based on Technocup 2020 Elimination Round 4)
// URL: https://codeforces.com/problemset/problem/1277/B
// Memory Limit: 256 MB
// Time Limit: 3000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        set<int> st;
 
        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
 
            while(x % 2 == 0) {
                st.insert(x);
                x /= 2;
            }
        }
 
        cout << st.size() << '
';
    }
}