// Problem: A. Lucky Year
// Contest: Codeforces - Educational Codeforces Round 21
// URL: https://codeforces.com/problemset/problem/808/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std;
 
int main(){
	long long n ; cin >> n ; 
	int a = n ;
	if (n<10){
		cout << 1 << '
'; 
			}
	else { 
		int d = 0 ; 
		while(n>0){
			d++;n/=10;
		}
		int ans ; 
		int fst = a/pow(10,d-1);
		ans = (fst+1) * pow(10,d-1);
		cout << ans-a << '
';
	}
	
}
/*
[10:27:44] [Compiler] [Compilation has started]
[10:27:46] [Compiler] [Compilation has finished]
[10:27:46] [Runner[1]] [Execution has started]
[10:27:46] [Runner[2]] [Execution has started]
[10:27:46] [Runner[3]] [Execution has started]
[10:27:46] [Runner[1]] [Execution for test case #1 has finished in 59ms]
[10:27:46] [Runner[2]] [Execution for test case #2 has finished in 57ms]
[10:27:47] [Runner[3]] [Execution for test case #3 has finished in 52ms]
*/