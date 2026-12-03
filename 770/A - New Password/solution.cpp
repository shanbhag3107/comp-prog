#include <bits/stdc++.h>
using namespace std;
 
//ChatGPT generated code
//Used for undertsanding 
 
//Solve again on SUNDAY
 
int main() {
    int n, k;
    cin >> n >> k;
 
    string s = "";
 
    for (int i = 0; i < n; i++) {
        s += char('a' + (i % k));
    }
 
    cout << s << endl;
 
    return 0;
}