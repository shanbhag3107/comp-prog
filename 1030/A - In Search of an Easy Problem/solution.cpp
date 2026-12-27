// Problem: A. In Search of an Easy Problem
// Contest: Codeforces - Technocup 2019 - Elimination Round 1
// URL: https://codeforces.com/problemset/problem/1030/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int n ; cin >> n ; 
	int arr[n];
	bool f = false;
	for(int i = 0 ; i < n ; i++) {
		cin >> arr[i];
		if (arr[i]==1) f = true; 
		}
	//sort(arr,arr+n,greater<int>());
	cout << (f ? "HARD
" : "EASY
") ;
}
 
/*
[08:33:26] [Compiler] [Compilation has started]
[08:33:29] [Compiler] [Compilation has finished]
[08:33:29] [Runner[1]] [Execution has started]
[08:33:30] [Runner[2]] [Execution has started]
[08:33:30] [Runner[1]] [Execution for test case #1 has finished in 62ms]
[08:33:30] [Runner[2]] [Execution for test case #2 has finished in 61ms]
*/