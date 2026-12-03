#include <bits/stdc++.h>
using namespace std;
 
// Data types
using ll = long long;
using ull = unsigned long long;
using ld = long double;
 
using vi = vector<int>;
using vll = vector<ll>;
using vs = vector<string>;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
 
using vpii = vector<pii>;
using vvi = vector<vi>;
using vvll = vector<vll>;
 
using si = set<int>;
using mii = map<int, int>;
using umii = unordered_map<int, int>;
 
// Constants
const int MOD = 1'000'000'007;
const int MOD2 = 998'244'353;
const int INF = 1'000'000'000;
const ll LINF = (1LL << 62);
 
// Shortcuts
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
#define yes cout << "YES
"
#define no cout << "NO
"
#define nl '
'
 
// Loop macros
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define ROF(i, a, b) for (int i = (a); i >= (b); --i)
 
// Debugging
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << (x) << '
'
#else
#define debug(x) ((void)0)
#endif
 
// Math utilities
ll gcdll(ll a, ll b) {
    return gcd(a, b);
}
 
ll lcmll(ll a, ll b) {
    if (a == 0 || b == 0) return 0;
    return a / gcd(a, b) * b;
}
 
ll binpow(ll a, ll b, ll mod = MOD) {
    if (mod <= 0 || b < 0)
        throw invalid_argument("Invalid binpow arguments");
 
    ll res = 1 % mod;
    a %= mod;
 
    while (b > 0) {
        if (b & 1LL)
            res = (ll)((__int128)res * a % mod);
 
        a = (ll)((__int128)a * a % mod);
        b >>= 1;
    }
 
    return res;
}
 
// Vector utility
template <typename T>
void print_vector(const vector<T>& v) {
    for (const auto& x : v)
        cerr << x << ' ';
    cerr << '
';
}
 
// Solve
void solve() {
    int n, m;
    cin >> n;
    vi boys(n);
    FOR(i, 0, n) cin >> boys[i];
    cin >> m;
    vi girls(m);
    FOR(i, 0, m) cin >> girls[i];
    sort(all(boys));
    sort(all(girls));
    int i = 0, j = 0, cnt = 0;
    while (i < n && j < m) {
        if (abs(boys[i] - girls[j]) <= 1) {
            cnt++;
            i++;
            j++;
        }
        else if (boys[i] < girls[j]) {
            i++;
        }
        else {
            j++;
        }
    }
    cout << cnt << '
';
}
// Main
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}