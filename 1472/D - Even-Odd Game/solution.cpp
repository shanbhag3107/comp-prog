// Problem: D. Even-Odd Game
// Contest: Codeforces - Codeforces Round 693 (Div. 3)
// URL: https://codeforces.com/problemset/problem/1472/D
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;cin >> t;
    while (t--){
        int n;cin >> n;
        vector<int> a(n);
        for (int &x : a) cin >> x;
        sort(a.rbegin(), a.rend());
        long long alice = 0, bob = 0;
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                if (a[i] % 2 == 0)
                    alice += a[i];
            }
            else {
                if (a[i] % 2 == 1)
                    bob += a[i];
            }
        }
        if (alice > bob) cout << "Alice
";
        else if (bob > alice) cout << "Bob
";
        else cout << "Tie
";
    }
}