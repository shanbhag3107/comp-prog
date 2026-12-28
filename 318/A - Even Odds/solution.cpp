// Problem: A. Even Odds
// Contest: Codeforces - Codeforces Round 188 (Div. 2)
// URL: https://codeforces.com/problemset/problem/318/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main(){
	long long n ,k ; cin >> n >> k ;
	if(n&1){
		n++;
		if(k<=n/2){
			cout << 2*(k-1)+1;
		}
		else {
			k-=n/2;
			cout << 2*k ;
		}
	}
	else {
		if(k<=n/2){
			cout << 2*(k-1)+1;
		}
		else {
			k-=n/2;
			cout << 2*k ;
		}
	}
}
/*
[06:25:17] [Compiler] [Compilation has started]
[06:25:23] [Compiler] [Compilation has finished]
[06:25:24] [Runner[1]] [Execution has started]
[06:25:24] [Runner[2]] [Execution has started]
[06:25:24] [Runner[3]] [Execution has started]
[06:25:24] [Runner[4]] [Execution has started]
[06:25:24] [Runner[1]] [Execution for test case #1 has finished in 149ms]
[06:25:24] [Runner[2]] [Execution for test case #2 has finished in 101ms]
[06:25:24] [Runner[3]] [Execution for test case #3 has finished in 103ms]
[06:25:24] [Runner[4]] [Execution for test case #4 has finished in 84ms]
*/