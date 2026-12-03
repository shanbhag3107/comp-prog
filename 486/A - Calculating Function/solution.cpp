#include <bits/stdc++.h>
using namespace std;
 
// ==========================================
// DATA TYPES
// ==========================================
using ll = long long;
using ull = unsigned long long;
using ld = long double;
 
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
 
// Graph aliases
using graph = vector<vi>;
using wgraph = vector<vector<pii>>;
 
// ==========================================
// CONSTANTS
// ==========================================
const int MOD = 1'000'000'007;
const int MOD2 = 998'244'353;
const int INF = 1'000'000'000;
const ll LINF = (1LL << 62);
const ld EPS = 1e-9;
const int MAXN = 2e5 + 5;
 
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
 
// Binary search
#define LB(x, val) lower_bound(all(x), val)
#define UB(x, val) upper_bound(all(x), val)
 
// ==========================================
// LOOP MACROS
// ==========================================
 
// 0 to n-1
#define REP(i, n) for (int i = 0; i < (n); ++i)
 
// a to b-1
#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define FORR(i, a, b) for (int i = (a); i <= (b); ++i)
// a down to b
#define ROF(i, a, b) for (int i = (a); i >= (b); --i)
 
// ==========================================
// BIT MANIPULATION
// ==========================================
 
// Check if kth bit is set (0-indexed)
#define BIT(x, k) (((x) >> (k)) & 1LL)
 
// Set kth bit
#define SETBIT(x, k) ((x) |= (1LL << (k)))
 
// Unset kth bit
#define UNSETBIT(x, k) ((x) &= ~(1LL << (k)))
 
// Toggle kth bit
#define TOGGLEBIT(x, k) ((x) ^= (1LL << (k)))
 
// ==========================================
// DEBUGGING
// ==========================================
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = " << (x) << '
'
#define dbg(x) print_vector(x)
#else
#define debug(x) ((void)0)
#define dbg(x) ((void)0)
#endif
 
// ==========================================
// MATH UTILITIES
// ==========================================
 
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
 
// ==========================================
// STRING UTILITIES
// ==========================================
 
string to_lower(string s) {
    transform(all(s), s.begin(),
              [](unsigned char c) { return tolower(c); });
    return s;
}
 
string to_upper(string s) {
    transform(all(s), s.begin(),
              [](unsigned char c) { return toupper(c); });
    return s;
}
 
// ==========================================
// VECTOR UTILITIES
// ==========================================
 
template <typename T>
void print_vector(const vector<T>& v) {
    for (const auto& x : v)
        cerr << x << ' ';
    cerr << '
';
}
 
template <typename T>
void read_vector(vector<T>& v) {
    for (auto& x : v)
        cin >> x;
}
 
// ==========================================
// SOLVE
// ==========================================
void solve() {
 
    ll n;cin >> n ;
    /*ll sum = 0 ;
    FORR(i,1,n){
        if(i&1)sum-=i;
        else sum+=i;
    }
    cout << sum << nl ;*/
    // alowed operations is 10^8
    // we're running 10^15 as per allowed values of n (worst case scenario)
    // hence the TLE 
    // we gotta get below O(n) ... O(1)
    if (n&1){
        //n is odd
        cout << -(n+1)/2 << nl;
    }
    else {
        // n is even 
        cout << (n)/2 << nl;
    }
 
 
}
 
// ==========================================
// MAIN
// ==========================================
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