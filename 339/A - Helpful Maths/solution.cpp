#include <bits/stdc++.h>
using namespace std;
//ChatGPT code used for understanding 
// Learn and undestandline 18-24
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin >> s;
    sort(s.begin(), s.end());
    bool first = true;
    for (char c : s) {
        if (c >= '1' && c <= '3') {
            if (!first) cout << "+";
            cout << c;
            first = false;
        }
    }
    cout << '
';
    return 0;
}