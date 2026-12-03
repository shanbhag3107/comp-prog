#include <bits/stdc++.h>
using namespace std;
 
//GPT Generated code
//Used for learning
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int need = n;
    vector<bool> arrived(n + 1, false);
    // It creates a boolean array of size n + 1, 
    //where every element is initially false.
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        arrived[x] = true;
        while (need > 0 && arrived[need]) {
            cout << need << " ";
            need--;
        }
        cout << '
';
    }
    return 0;
}