// Problem: B1. Wonderful Coloring - 1
// Contest: Codeforces - Codeforces Round 734 (Div. 3)
// URL: https://codeforces.com/contest/1551/problem/B1
// Memory Limit: 256 MB
// Time Limit: 1000 ms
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
void solve() {
 
   string s ; cin >> s ; 
   map <char,int> mp ; 
   for(auto x : s) mp[x]++;
   bool f = true ;
   int cnt1 = 0 , cnt2=0 ,cnt3=0; 
   for (auto y : mp){
      if(y.se >= 3) {
         cnt3++;
      }
      else if(y.se>=2)cnt2++;
      else cnt1++;
   }
 
 
   cout << cnt3+cnt2+cnt1/2  << '
' ; 
 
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
[05:45:32] [Compiler] [Compilation has started]
[05:45:39] [Compiler] [Compilation has finished]
[05:45:39] [Compile Warnings] [
C:/Users/Nagaraj S/AppData/Local/Temp/cpeditor-mdlgWl/sol.cpp: In function 'void solve()':
C:/Users/Nagaraj S/AppData/Local/Temp/cpeditor-mdlgWl/sol.cpp:89:9: warning: unused variable 'f' [-Wunused-variable]
   89 |    bool f = true ;
      |         ^
]
[05:45:39] [Runner[1]] [Execution has started]
[05:45:40] [Runner[1]] [Execution for test case #1 has finished in 84ms]
*/