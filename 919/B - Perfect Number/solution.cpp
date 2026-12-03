#include <bits/stdc++.h>
using namespace std;
// GPT generated code used for learning
int main() {
    int k;
    cin >> k;
 
    int cnt = 0;
 
    for (int i = 19; ; i++) {
        int x = i;
        int sum = 0;
 
        while (x > 0) {
            sum += x % 10;
            x /= 10;
 
            if (sum > 10) break;
        }
 
        if (sum == 10) cnt++;
 
        if (cnt == k) {
            cout << i << '
';
            return 0;
        }
    }
}