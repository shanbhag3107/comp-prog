// Problem: A. Politics
// Contest: Codeforces - Codeforces Round 869 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1818/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int q ; cin >> q ; 
	while(q--){
		int a , b ; cin >> a >> b ;
		string arr[a];
		for (int i = 0 ; i < a ; i++){
			cin >> arr[i];
		}
		int cnt = 0;
		for(auto x : arr){
			if(x==arr[0]) cnt++;
		}
		cout << cnt << '
';
	}
}
/*
[07:07:56] [Compiler] [Compilation has started]
[07:08:04] [Compiler] [Compilation has finished]
[07:08:04] [Runner[1]] [Execution has started]
[07:08:05] [Runner[1]] [Execution for test case #1 has finished in 122ms]
*/