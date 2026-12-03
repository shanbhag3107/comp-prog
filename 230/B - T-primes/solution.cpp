#include <bits/stdc++.h>
using namespace std;
 
//GPT GENERATED CODE USED FOR LEARNING 
 
bool isPrime(long long n) {
    if (n < 2) return false;
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        long long r = sqrtl(n);
        if (r * r == n && isPrime(r))
            cout << "YES
";
        else
            cout << "NO
";
    }
}