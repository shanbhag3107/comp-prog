// Problem: A. Dragons
// Contest: Codeforces - Codeforces Round 142 (Div. 2)
// URL: https://codeforces.com/problemset/problem/230/A
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std ;
 
int main(){
	int s , n ; cin >>s >> n;  
	vector<pair<int,int>> v(n);
	for(int i = 0 ; i < n ; i++){
		int a,b; cin >> a >> b; 
		v.push_back(make_pair(a,b));
	}
	sort(v.begin(),v.end()); 
	
	bool f = false;
	for(auto y : v){
		if(s>y.first){
			//s-=y.first;
			s+=y.second; 
			f=true; 
		}
		else {
			f=false; break;
		}
	}
	cout << (f ? "YES
" : "NO
");
}
 
/*
[21:56:23] [Compiler] [Compilation has started]
[21:56:29] [Compiler] [Compilation has finished]
[21:56:29] [Runner[1]] [Execution has started]
[21:56:29] [Runner[2]] [Execution has started]
[21:56:29] [Runner[3]] [Execution has started]
[21:56:29] [Runner[1]] [Execution for test case #1 has finished in 110ms]
[21:56:29] [Runner[2]] [Execution for test case #2 has finished in 102ms]
[21:56:29] [Runner[3]] [Execution for test case #3 has finished in 87ms]
*/