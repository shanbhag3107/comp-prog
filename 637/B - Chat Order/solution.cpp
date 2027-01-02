// Problem: B. Chat Order
// Contest: Codeforces - VK Cup 2016 - Qualification Round 1
// URL: https://codeforces.com/problemset/problem/637/B
// Memory Limit: 256 MB
// Time Limit: 3000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
/*
*   author: shanbhag
*   date: 02/01/2027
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
 
struct cmp{
   bool operator()(pair<string,int> a , pair<string,int> b){
      /*if(a.se>b.se)*/ return a.se>b.se ;
      //return 
   }
};
void solve() {
 
    int n ; cin >> n;
    map <string,int> mp ;
    for(int i = 1 ; i <= n ; i++){
      string a ; cin >> a ; 
      mp[a]=i;
    }
    vector <pair<string,int>> v ;
    for (auto  y : mp){
      v.push_back({y.fi,y.se}) ;
    }
    sort(v.begin(),v.end(),cmp()) ;
    for(auto y : v){
      cout << y.fi << '
' ;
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
 
/*
[06:05:33] [Compiler] [Compilation has started]
[06:05:42] [Compiler] [Compilation has finished]
[06:05:43] [Runner[1]] [Execution has started]
[06:05:43] [Runner[2]] [Execution has started]
[06:05:43] [Runner[1]] [Execution for test case #1 has finished in 106ms]
[06:05:43] [Runner[2]] [Execution for test case #2 has finished in 85ms]
*/