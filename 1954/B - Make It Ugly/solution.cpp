// Problem: B. Make It Ugly
// Contest: Codeforces - Educational Codeforces Round 164 (Rated for Div. 2)
// URL: https://codeforces.com/problemset/problem/1954/B
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
/*
*   author: shanbhag
*   date: 29/12/2026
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
 
    int n ; cin >> n ; 
    int arr[n];REP(i,n) cin >> arr[i];
 
    int orz = arr[0];
    int sp=INT_MAX ; 
    int cnt = 0 ; 
    REP(i,n){
        if(arr[i]==orz) cnt++;
        else {
            sp = min(sp,cnt);
            cnt=0;
        }
        //if(i==n-1 && cnt!=0) sp=min(sp,cnt);
    }
    //if(sp==INT_MAX) sp=-1;
    if (sp == INT_MAX) sp = -1;
    else sp = min(sp, cnt);
    cout << sp << '
'; 
 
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
 
/*
[07:37:17] [Compiler] [Compilation has started]
[07:37:24] [Compiler] [Compilation has finished]
[07:37:24] [Runner[1]] [Execution has started]
[07:37:24] [Runner[1]] [Execution for test case #1 has finished in 140ms]
*/