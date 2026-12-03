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
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        bool found = true;
        for (int i = 0; i < n - 1; i++) {
            if (arr[i] == arr[i + 1]) {
                found = false;
                break;
            }
        }
        cout << (found ? "YES
" : "NO
");
    }
    return 0;
}