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
// CUSTOM SORTING 
// ==========================================
// second greatest , first greatest
struct cmp1{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second>b.second;
        return a.first>b.first; 
    }
};
// second greatest , first smallest
struct cmp2{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second>b.second;
        return a.first<b.first; 
    }
};
// second smallest , first smallest (normal sort)
struct cmp3{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second<b.second;
        return a.first<b.first; 
    }
};
// second smallest , first greatest
struct cmp4{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second<b.second;
        return a.first>b.first; 
    }
};
 
 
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
    string s;cin>>s;
    int i=0;
    while(i<s.size()) {
        if(s.substr(i,3)=="144"){
            i+= 3;
        }
        else if(s.substr(i,2)=="14"){
            i+=2;
        }
        else if(s[i]=='1'){
            i++;
        }
        else{
            cout << "NO
";return;
        }
    }
    cout << "YES
";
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