#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        bool found = true;
        for (int i = 1; i < n; i++) {
            if (v[i] - v[i - 1] > 1) {
                found = false;
                break;
            }
        }
        cout << (found ? "YES
" : "NO
");
    }
    return 0;
}