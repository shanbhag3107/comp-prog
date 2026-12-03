#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    string s1 = "qwertyuiop";
    string s2 = "asdfghjkl;";
    string s3 = "zxcvbnm,./";
 
    char ch;
    string test;
    cin >> ch >> test;
 
    string ans = "";
 
    for (int i = 0; i < test.size(); i++) {
        if (ch == 'R') {
            if (s1.find(test[i]) != string::npos) {
                int pos = s1.find(test[i]);
                ans += s1[pos - 1];
            }
            else if (s2.find(test[i]) != string::npos) {
                int pos = s2.find(test[i]);
                ans += s2[pos - 1];
            }
            else if (s3.find(test[i]) != string::npos) {
                int pos = s3.find(test[i]);
                ans += s3[pos - 1];
            }
        }
        else {
            if (s1.find(test[i]) != string::npos) {
                int pos = s1.find(test[i]);
                ans += s1[pos + 1];
            }
            else if (s2.find(test[i]) != string::npos) {
                int pos = s2.find(test[i]);
                ans += s2[pos + 1];
            }
            else if (s3.find(test[i]) != string::npos) {
                int pos = s3.find(test[i]);
                ans += s3[pos + 1];
            }
        }
    }
 
    cout << ans << '
';
 
    return 0;
}