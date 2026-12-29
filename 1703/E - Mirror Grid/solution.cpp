// Problem: E. Mirror Grid
// Contest: Codeforces - Codeforces Round 806 (Div. 4)
// URL: https://codeforces.com/contest/1703/problem/E
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.H>
using namespace std ;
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
 
int main(){
	int t ; cin >> t ; 
	while (t--){
		int n ; cin >> n ; string arr[n] ; 
		REP(i,n) cin >> arr[i];
		int x = n/2 , y = n/2 ; 
		if(n&1)y++ ;
		int ans = 0 ; 
		REP(i,x){
			REP(j,y){
				int ones= 0 ;
				ones += arr[i][j]-'0';
				ones+= arr[j][n-i-1] -'0';
				ones+= arr[n-i-1][n-j-1] - '0';
				ones+= arr[n-j-1][i] -'0';
				if(ones==2) ans+=2;
				else if(ones ==1 || ones == 3) ans++;
			}
		}
		cout << ans << '
'; 
		
	}
}
 
/*
[06:25:11] [Compiler] [Compilation has started]
[06:25:18] [Compiler] [Compilation has finished]
[06:25:19] [Runner[1]] [Execution has started]
[06:25:19] [Runner[1]] [Execution for test case #1 has finished in 165ms]
*/