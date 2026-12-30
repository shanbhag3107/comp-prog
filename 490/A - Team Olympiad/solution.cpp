// Problem: A. Team Olympiad
// Contest: Codeforces - Codeforces Round 279 (Div. 2)
// URL: https://codeforces.com/problemset/problem/490/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std; 
 
int main(){
	int n ; cin >> n;  
	int arr[n]; int cnt1=0,cnt2=0,cnt3=0;int w = 0 ;
	for(int i = 0 ; i < n  ;i ++){
		cin >> arr[i] ;
		if(arr[i]==1)cnt1++;
		else if(arr[i]==2)cnt2++;
		else cnt3++; 
	}
	w = min({cnt1,cnt2,cnt3}) ;
	if(w==0){
		cout << 0 << '
'; 
	}
	else {
		cout << w << '
'; 
		for(int i = 0 ; i < w ; i++){
			for(int k  = 0 ; k  < n ; k++){
				if(arr[k]==1){
					cout << k+1 << " "; 
					arr[k]=-1; break;
				}
			}
			for(int k  = 0 ; k  < n ; k++){
				if(arr[k]==2){
					cout << k+1 << " "; 
					arr[k]=-1;break;
				}
			}
			for(int k  = 0 ; k  < n ; k++){
				if(arr[k]==3){
					cout << k+1 << " "; 
					arr[k]=-1;break;
				}
			}
			
			cout << '
';
			
			}
			
		}
	}
	/*
	[21:29:01] [Compiler] [Compilation has started]
[21:29:07] [Compiler] [Compilation has finished]
[21:29:07] [Runner[1]] [Execution has started]
[21:29:07] [Runner[2]] [Execution has started]
[21:29:07] [Runner[1]] [Execution for test case #1 has finished in 164ms]
[21:29:07] [Runner[2]] [Execution for test case #2 has finished in 135ms]
	*/