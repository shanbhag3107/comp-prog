#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n; cin >> n ; // array 
    vector <long long> v(n);
    for(int i = 0 ; i < n ; i++ ){
        cin>> v[i]; 
    }
    int m ; cin >> m;
    vector <long long> queries(m);
    for(int i = 0 ; i < m ; i++){
        cin >> queries[i];
    }
    unordered_map <long long , long long> comparison;
    for(int i = 0 ; i < n ; i++){
        comparison[v[i]] = i+1;
        }
    long long leftc = 0 , rightc = 0;
    for(int i = 0 ; i < m ; i++){
        leftc += comparison[queries[i]];
        rightc += n-comparison[queries[i]]+1;
    }    
    cout << leftc << " " << rightc << '
' ; 
 
 
 
 
}