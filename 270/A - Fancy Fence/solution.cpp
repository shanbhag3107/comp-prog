    /*
        ==========================================
        Author      : shanbhag
        Template    : shanbhag's CP Toolkit
        Language    : C++23 (GCC 14-64)
        Environment : MSYS2 UCRT64
        Version     : 3.0
        ==========================================
    */
    #include <bits/stdc++.h>
    using namespace std;
    
    // ==========================================
    // DATA TYPES
    // ==========================================
    
    using ll = long long;
    using ull = unsigned long long;
    using ld = long double;
    using i128 = __int128_t;
    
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
    
    #define REP(i, n) for (int i = 0; i < (n); ++i)
    #define FOR(i, a, b) for (int i = (a); i < (b); ++i)
    #define FORR(i, a, b) for (int i = (a); i <= (b); ++i)
    #define ROF(i, a, b) for (int i = (a); i >= (b); --i)
    
    // ==========================================
    // BIT MANIPULATION
    // ==========================================
    
    #define BIT(x, k) (((x) >> (k)) & 1LL)
    #define SETBIT(x, k) ((x) |= (1LL << (k)))
    #define UNSETBIT(x, k) ((x) &= ~(1LL << (k)))
    #define TOGGLEBIT(x, k) ((x) ^= (1LL << (k)))
    
    int count_bits(ll x) {
        return __builtin_popcountll(x);
    }
    
    int trailing_zeros(ll x) {
        return x == 0 ? 64 : __builtin_ctzll(x);
    }
    
    int leading_zeros(ll x) {
        return x == 0 ? 64 : __builtin_clzll(x);
    }
    
    // ==========================================
    // DEBUGGING
    // ==========================================
    
    #ifndef ONLINE_JUDGE
    
    template <typename T>
    void print_debug(const T& x) {
        cerr << x;
    }
    
    template <typename T, typename U>
    void print_debug(const pair<T, U>& p) {
        cerr << "{";
        print_debug(p.first);
        cerr << ", ";
        print_debug(p.second);
        cerr << "}";
    }
    
    template <typename T>
    void print_debug(const vector<T>& v) {
        cerr << "[ ";
        for (const auto& x : v) {
            print_debug(x);
            cerr << " ";
        }
        cerr << "]";
    }
    
    template <typename T>
    void print_debug(const set<T>& s) {
        cerr << "{ ";
        for (const auto& x : s) {
            print_debug(x);
            cerr << " ";
        }
        cerr << "}";
    }
    
    #define debug(x) cerr << #x << " = ", print_debug(x), cerr << '
'
    
    #else
    
    #define debug(x) ((void)0)
    
    #endif
    
    // ==========================================
    // CHMIN / CHMAX
    // ==========================================
    
    template <typename T, typename U>
    bool chmin(T& a, const U& b) {
        if (b < a) {
            a = b;
            return true;
        }
        return false;
    }
    
    template <typename T, typename U>
    bool chmax(T& a, const U& b) {
        if (a < b) {
            a = b;
            return true;
        }
        return false;
    }
    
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
    
    // Ceiling division (b must be positive)
    ll ceil_div(ll a, ll b) {
        return a / b + (a % b > 0);
    }
    
    ll binpow(ll a, ll b, ll mod = MOD) {
        ll res = 1 % mod;
        a %= mod;
    
        while (b > 0) {
            if (b & 1LL)
                res = (i128)res * a % mod;
    
            a = (i128)a * a % mod;
            b >>= 1;
        }
    
        return res;
    }
    
    // Modular inverse (mod must be prime, a not divisible by mod)
    ll modinv(ll a, ll mod = MOD) {
        return binpow(a, mod - 2, mod);
    }
    
    // ==========================================
    // SIEVE OF ERATOSTHENES
    // ==========================================
    
    vi sieve(int n) {
        vi is_prime(n + 1, 1);
    
        if (n >= 0) is_prime[0] = 0;
        if (n >= 1) is_prime[1] = 0;
    
        for (ll i = 2; i * i <= n; i++) {
            if (is_prime[i]) {
                for (ll j = i * i; j <= n; j += i)
                    is_prime[j] = 0;
            }
        }
    
        return is_prime;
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
    void read_vector(vector<T>& v) {
        for (auto& x : v) cin >> x;
    }
    
    template <typename T>
    void print_vector(const vector<T>& v) {
        for (const auto& x : v) cout << x << ' ';
        cout << '
';
    }
    
    template <typename T>
    vector<ll> prefix_sum(const vector<T>& v) {
        int n = sz(v);
        vector<ll> pref(n + 1, 0);
    
        for (int i = 0; i < n; i++)
            pref[i + 1] = pref[i] + v[i];
    
        return pref;
    }
    
    // Range sum from l to r (0-indexed)
    ll range_sum(const vll& pref, int l, int r) {
        return pref[r + 1] - pref[l];
    }
    
    // ==========================================
    // DISJOINT SET UNION (DSU)
    // ==========================================
    
    struct DSU {
        vi parent, sz;
    
        DSU(int n) {
            parent.resize(n + 1);
            sz.assign(n + 1, 1);
            iota(all(parent), 0);
        }
    
        int find(int x) {
            if (parent[x] == x) return x;
            return parent[x] = find(parent[x]);
        }
    
        bool unite(int a, int b) {
            a = find(a);
            b = find(b);
    
            if (a == b) return false;
    
            if (sz[a] < sz[b]) swap(a, b);
    
            parent[b] = a;
            sz[a] += sz[b];
    
            return true;
        }
    
        bool same(int a, int b) {
            return find(a) == find(b);
        }
    
        int size(int x) {
            return sz[find(x)];
        }
    };
    
    // ==========================================
    // FENWICK TREE / BINARY INDEXED TREE
    // ==========================================
    
    struct Fenwick {
        int n;
        vll bit;
    
        Fenwick(int n) : n(n), bit(n + 1, 0) {}
    
        // Add val at index i (1-indexed)
        void update(int i, ll val) {
            for (; i <= n; i += i & -i)
                bit[i] += val;
        }
    
        // Prefix sum from 1 to i
        ll query(int i) {
            ll ans = 0;
    
            for (; i > 0; i -= i & -i)
                ans += bit[i];
    
            return ans;
        }
    
        // Range sum from l to r (1-indexed)
        ll range_query(int l, int r) {
            return query(r) - query(l - 1);
        }
    };
    
    // ==========================================
    // SOLVE
    // ==========================================
    
    void solve() {
        int deg; cin>> deg;
        int x = 180 - deg;
        if(x>0&&360%x == 0&& 360/x>=3) yes;
        else no;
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