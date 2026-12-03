#include <bits/stdc++.h>
using namespace std;
//CHATGPT GENERATED
// USED TO UNDERSTAND
// SOLVE AGAIN IN 1 WEEK
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, t, k, d;
    cin >> n >> t >> k >> d;
 
    int batches = (n + k - 1) / k;
    int oneOven = batches * t;
 
    int twoOvens = 0;
    int cakes = 0;
 
    for (int time = 1; ; time++) {
        if (time % t == 0) {
            cakes += k;
        }
 
        if (time > d && (time - d) % t == 0) {
            cakes += k;
        }
 
        if (cakes >= n) {
            twoOvens = time;
            break;
        }
    }
 
    cout << (twoOvens < oneOven ? "YES" : "NO") << '
';
 
    return 0;
}