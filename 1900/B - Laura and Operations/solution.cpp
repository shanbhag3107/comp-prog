// Problem: B. Laura and Operations
// Contest: Codeforces - Codeforces Round 911 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1900/B
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int t ; cin >> t ;
	while(t--){
		int a,b,c ; cin >> a >> b >> c ; 
		if(abs(b-c)%2==0) cout << 1 << ' ' ;
		else cout << 0 << ' ';
		if (abs(a-c)%2==0) cout << 1 << ' ';
		else cout << 0 << ' ';
		if(abs(b-a)%2==0) cout << 1 << ' ';
		else cout  << 0 << ' ';
		cout << '
';
	}
	
}
/*
[05:40:58] [Compiler] [Compilation has started]
[05:41:05] [Compiler] [Compilation has finished]
[05:41:05] [Runner[1]] [Execution has started]
[05:41:05] [Runner[1]] [Execution for test case #1 has finished in 92ms]
*/