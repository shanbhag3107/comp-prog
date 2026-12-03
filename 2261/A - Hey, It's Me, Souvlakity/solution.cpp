#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        vector<int> v;
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') v.emplace_back(i);
        }
        int j = v.size();
        if (j == 1) {
            cout << 0 << "
";
        } else if (j == 2) {
            cout << 1 << "
";
        } else {
            cout << v.back() - v.front() << '
';
        }
    }
}