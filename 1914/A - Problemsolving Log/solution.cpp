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
        string s;
        cin >> s;
        int freq[26] = {0};
        for (int i = 0; i < n; i++) {
            freq[s[i] - 'A']++;
        }
        int sol = 0;
        for (int i = 0; i < 26; i++) {
            if (freq[i] >= i + 1) {
                sol++;
            }
        }
        cout << sol << '
';
    }
}