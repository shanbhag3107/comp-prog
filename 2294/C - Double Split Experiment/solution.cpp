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
#define REP(i,n) for(int i=0;i<(n);i++)
#define FOR(i,a,b) for(int i=(a);i<(b);i++)
#define FORR(i,a,b) for(int i=(a);i<=(b);i++)
#define ROF(i,a,b) for(int i=(a);i>=(b);i--)
 
// Solve
void solve() {
    int n;cin >> n;
    vll pre(n+1,0);
    FORR(i,1,n){
        ll x;cin>>x;
        pre[i]= pre[i-1]+x;
    }
    ll el=pre[n];
    map<ll,int> mp;
    FORR(j,2,n-1) mp[pre[j]]++;
    ll ans =0;
    FORR(i,1,n-2){
        ll ele =pre[i];
        if (el+1!=0){
            if (ele+1!=0 &&(el +1) % (ele+1) ==0){
                ll cp = (el+1)/ (ele+1);
                ll tgt = el+1-cp;
                auto it = mp.find(tgt);
                if (it !=mp.end()) ans +=it->second;
            }
        } 
        else{
            if (ele==-1){
                ans +=(n-1- i);
            } 
            else{
                auto it = mp.find(0);
                if (it!= mp.end()) ans +=it->second;
            }
        }
        if (i+1<= n-1){
            if (--mp[pre[i + 1]]==0) mp.erase(pre[i+1]);
        }
    }
    cout<<ans<<nl;
}
 
// Main
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
 
    while(t--) solve();
 
    return 0;
}