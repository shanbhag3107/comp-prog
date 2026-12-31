// Problem: B. Divan and a New Project
// Contest: Codeforces - Codeforces Round 757 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1614/B
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
/*
*   author: shanbhag
*   date: 31/12/2026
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
 
    int n; cin >> n ; 
    vpii v(n);
    for(int  i = 0 ; i < n ; i++){
    	cin >> v[i].fi ;
    	v[i].se = i+1; 
    }
    v.pb({0,0}); 
	sort(v.begin(),v.end(),greater <pii> ()); 
	ll time = 0 ; 
	vi pos(n+1,0);
	REP(i,n){
		int d = i/2 +1 ;
		pos[v[i].se] = (i& 1) ? -d : d ;
		time+= 2LL * v[i].fi * d ;
 	}
 	cout << time << '
';
 	
 	for(int i = 0 ; i < n+1 ; i++){
 		cout << pos[i] << " "; 
 	} 
 	cout << '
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
 
*/