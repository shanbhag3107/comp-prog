// Problem: A. Ehab Fails to Be Thanos
// Contest: Codeforces - Codeforces Round 563 (Div. 2)
// URL: https://codeforces.com/contest/1174/problem/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)
 
#include <bits/stdc++.h>
using namespace std ; 
 
int main(){
	int n; cin >> n ;
	int arr[2*n];
	for(int i = 0 ; i < 2*n ; i++){
		cin >> arr[i] ; 
	}
	sort(arr,arr+2*n); 
	int sum1 = accumulate (arr,arr+n,0);
	int sum2 = accumulate (arr+n,arr+2*n,0);
	
	//cout << "Sum 1 : " << sum1 << '
';
	//cout << "Ssum 2 : " << sum2 << '
' ;
	
	if(sum1==sum2) {
		cout << -1 << '
'; 
	}
	else {
		for (int i = 0 ; i < 2*n ; i++){
			cout << arr[i] << " "; 
		}
		cout << '
'; 
	}
	return 0; 
}