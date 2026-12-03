#include <bits/stdc++.h>
using namespace std;
 
// ==========================================
// DATA TYPES
// ==========================================
 
using ll = long long;
 
using vi = vector<int>;
using vll = vector<ll>;
using vs = vector<string>;
using vc = vector<char>;
 
using pii = pair<int, int>;
using pll = pair<ll, ll>;
 
using vpii = vector<pii>;
using vpll = vector<pll>;
 
using vvi = vector<vi>;
using vvll = vector<vll>;
 
using si = set<int>;
using sll = set<ll>;
using usi = unordered_set<int>;
using usll = unordered_set<ll>;
 
using mii = map<int, int>;
using mll = map<ll, ll>;
using umii = unordered_map<int, int>;
using umll = unordered_map<ll, ll>;
 
using dq = deque<int>;
using q = queue<int>;
using st = stack<int>;
 
using maxpq = priority_queue<int>;
using minpq = priority_queue<int, vi, greater<int>>;
 
using graph = vector<vi>;
using wgraph = vector<vector<pii>>;
 
// ==========================================
// SHORTCUTS
// ==========================================
 
// Container operations
#define pb push_back
#define eb emplace_back
#define mp make_pair
 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
 
// Pair access
#define fi first
#define se second
 
// Output
#define yes cout << "YES
"
#define no cout << "NO
"
#define nl '
'
 
// Sorting
#define SORT(x) sort(all(x))
#define RSORT(x) sort(rall(x))
#define REV(x) reverse(all(x))
 
// Min / Max / Sum
#define MINV(x) (*min_element(all(x)))
#define MAXV(x) (*max_element(all(x)))
#define SUM(x) accumulate(all(x), 0LL)
 
// ==========================================
// LOOP MACROS
// ==========================================
 
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define FORR(i, a, b) for (int i = (a); i <= (b); ++i)
#define ROF(i, a, b) for (int i = (a); i >= (b); --i)
 
// ==========================================
// SOLVE
// ==========================================
 
void solve() {
    int n; cin >> n;
    vll h(n);
    REP(i, n)cin>>h[i];
    SORT(h);
    vpll v;
    REP(i, n) {
        if (!v.empty() && v.back().fi == h[i]) v.back().se++;
        else v.pb({h[i], 1});
    }
    int m = sz(v);
    ll mx = v[m-1].fi;
    ll c = v[m-1].se;
    vll res, addt;
    int k = 0;
    REP(i,m-1) {
        res.pb(v[i].fi);
        k++;
        REP(j,v[i].se-2) addt.pb(v[i].fi);
    }
    res.pb(mx);
    k++;
    REP(j, c - 2)addt.pb(mx);
    for (ll x : addt)res.pb(x);
    if (c >= 2) {
        res.pb(mx);
        k++;
        }
    ROF(i, m - 2, 0) {
        if (v[i].se >= 2){
            res.pb(v[i].fi);
            k++;
        }
    }
    cout<<k<<nl;
    REP(i, n)cout<<res[i]<<" 
"[i == n - 1];
}
 
// ==========================================
// MAIN
// ==========================================
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}