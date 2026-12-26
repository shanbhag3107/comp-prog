/*
*   author: shanbhag
*   date: 26/12/2026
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
#define REP(i,n) for(int i=0;i<(n);i++)
#define FOR(i,a,b) for(int i=(a);i<(b);i++)
#define FORR(i,a,b) for(int i=(a);i<=(b);i++)
#define ROF(i,a,b) for(int i=(a);i>=(b);i--)
 
// Solve
void solve() {
 
    int n ; cin >> n ; string s ; cin >> s ; 
    int cntR = 0; int cntB=0;
    
    /**for(int i = 0 ; i < n ; i++){
        if(s[i]=='B') cntB++;
        else if(s[i]=='R'){
            if(i+1<n && s[i+1]=='R')cntR++;
        }
        else{
            if(i==n-1){
                if(s[s.size()-2]=='R' && s[n-1]=='R')cntR++;
            }
        }
    }/
 
    /*for(auto x : s){
        if(x=='R') cntR++;
        else cntB++;
    }*/
    /*int ans = cntB + cntR/2;
    cout << ans << '
' ;*/
 
    int ans =0,r=0;
    for (char c : s){
        if (c=='B'){
            ans++;r=0;
        } 
        else{
            r++;
            if (r%2==0)ans++;
        }
    }
    cout << ans <<nl;
 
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
 