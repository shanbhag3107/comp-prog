#include <bits/stdc++.h>
using namespace std;
 
//CHATGPT GENERATED CODE USED FOR UNDERSTANDING 
 
using ll = long long;
using vi = vector<int>;
 
#define pb push_back
#define nl '
'
#define REP(i,n) for(int i = 0; i < (n); i++)
 
void solve() {
 
    int n;
    cin >> n;
 
    vector<pair<int,int>> arr(n);
 
    REP(i,n){
        cin >> arr[i].first;
        arr[i].second = i+1;
    }
 
    // Sort by frequency in descending order
    sort(arr.begin(), arr.end(), greater<pair<int,int>>());
 
    // Arrange buildings using deque
    deque<pair<int,int>> q;
 
    q.pb({0,0});
 
    for(int i = 0; i < n; i++){
        if(i&1){
            q.pb(arr[i]);
        }
        else{
            q.push_front(arr[i]);
        }
    }
 
    // Find headquarters position
    int pos = 0;
 
    REP(i,n+1){
        if(q[i].second == 0){
            pos = i;
            break;
        }
    }
 
    vi ans(n+1,0);
    ll time = 0;
 
    // Assign coordinates and calculate time
    REP(i,n+1){
 
        int freq = q[i].first;
        int idx = q[i].second;
 
        int coord = i-pos;
 
        ans[idx] = coord;
 
        time += 2LL * abs(coord) * freq;
    }
 
    cout << time << nl;
 
    // Output coordinates in original building order
    for(int x : ans){
        cout << x << " ";
    }
 
    cout << nl;
}
 
int main() {
 
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while(t--){
        solve();
    }
 
    return 0;
}