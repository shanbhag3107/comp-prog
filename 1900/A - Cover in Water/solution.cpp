// Problem: A. Cover in Water
// Contest: Codeforces - Codeforces Round 911 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1900/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int t ; cin >> t ; 
	while(t--){
		int n ; cin >> n ; string s  ; cin >> s ; 
		bool f = false;
		int cnt = 0 ; 
		for(auto x : s)if(x=='.')cnt++;
		for(int i = 0 ; i  < n-2 ; i++){
			if(s[i]=='.' && s[i+1]=='.' && s[i+2]=='.'){
				f=true ; break;
			}
		}
		cout << (f ? 2 : cnt) << '
'; 
	}
}
/*
[06:32:31] [Compiler] [Compilation has started]
[06:32:40] [Compiler] [Compilation has finished]
[06:32:41] [Runner[1]] [Execution has started]
[06:32:41] [Runner[1]] [Execution for test case #1 has finished in 128ms]
*/