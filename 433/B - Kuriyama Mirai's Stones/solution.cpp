/*
*   author: shanbhag
*   date: 18/12/2026
*/
 
#include <bits/stdc++.h>
using namespace std;
 
// Data types
using ll = long long;
 
// Vectors
using vi = vector<int>;
using vll = vector<ll>;
using vc = vector<char>;
using vs = vector<string>;
using vd = vector<double>;
 
using vvi = vector<vi>;
using vvll = vector<vll>;
using vvc = vector<vc>;
 
// Pairs
using pii = pair<int,int>;
using pll = pair<ll,ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;
 
// Sets
using si = set<int>;
using sll = set<ll>;
using sc = set<char>;
using usi = unordered_set<int>;
using usll = unordered_set<ll>;
using msi = multiset<int>;
 
// Maps
using mii = map<int,int>;
using mll = map<ll,ll>;
using mci = map<char,int>;
using umii = unordered_map<int,int>;
using umll = unordered_map<ll,ll>;
 
// Containers
using dq = deque<int>;
using q = queue<int>;
using st = stack<int>;
 
using maxpq = priority_queue<int>;
using minpq = priority_queue<int,vi,greater<int>>;
 
// Macros
#define pb push_back
#define ppb pop_back
#define eb emplace_back
#define mp make_pair
 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
 
#define fi first
#define se second
 
#define nl '
'
#define yes cout << "YES
"
#define no cout << "NO
"
 
// Loops
#define REP(i,n) for(ll i=0;i<(n);i++)
#define FOR(i,a,b) for(ll i=(a);i<(b);i++)
#define FORR(i,a,b) for(ll i=(a);i<=(b);i++)
#define ROF(i,a,b) for(ll i=(a);i>=(b);i--)
 
// Solve
void solve() {
 
    ll n; cin >> n ; 
    ll arr[n]; REP(i,n) cin >> arr[i] ;
    ll q ; cin >> q ; 
    vll pre1(n+1,0);
    for(ll i = 1  ; i<=n ;  i++){
        pre1[i]=pre1[i-1]+arr[i-1];
    }
    sort(arr,arr+n); 
    vll pre2(n+1,0);
    for(ll i = 1  ; i<=n ;  i++){
        pre2[i]=pre2[i-1]+arr[i-1];
    }
    while(q--){
        ll ch,l,r ; 
        cin >> ch >>  l >> r; 
        if(ch==1){
            cout << pre1[r]-pre1[l-1] << '
'; 
        }
        else {
           cout << pre2[r]-pre2[l-1] << '
'; 
        }
    }
 
 
}
 
// Main
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    // cin >> t;
 
    while(t--) solve();
 
    return 0;
}
 