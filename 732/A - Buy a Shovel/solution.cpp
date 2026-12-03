#include <bits/stdc++.h>
using namespace std;
 
// ChatGPT Hint Used
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int k, r;
    cin >> k >> r;
    for (int i = 1; i <= 10; i++) { // logic +1
        int money = k * i; // logic -1 
        if (money % 10 == 0 || money % 10 == r) {
            cout << i << '
';
            break;
        }
    }
    return 0;
}