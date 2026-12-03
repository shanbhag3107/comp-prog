#include <bits/stdc++.h>
using namespace std;
 
 
// learning 
// codeed from ChatGPT 
// TOPIC 1 - string::npos
// TOPIC 2 - left shift 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int mask = 0;
        for (int i = 0; i < 3; i++) {
            string s;
            cin >> s;
            if (s.find('?') != string::npos) {
                for (char c : s) {
                    if (c >= 'A' && c <= 'C')
                        mask |= (1 << (c - 'A'));
                }
                for (int j = 0; j < 3; j++) {
                    if (!(mask & (1 << j))) {
                        cout << char('A' + j) << '
';
                        break;
                    }
                }
            }
        }
    }
 
    return 0;
}