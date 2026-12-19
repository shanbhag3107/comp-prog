#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int a, b ; cin >>a >>  b ;
    int og = a+b ;
    int n ; 
    vector <int> v1 ;
    vector <int> v2 ;
    while(a>0){
        if (a%10!=0){v1.push_back(a%10); a/=10 ;}
        else a/=10;
    }
    while(b>0){
        if(b%10!=0){v2.push_back(b%10); b/=10 ;}
        else b/=10; 
    }
    reverse(v1.begin(),v1.end()) ;reverse(v2.begin(),v2.end()) ;
    int x=0,  y=0 ; 
    for (int i = 0  ; i < v1.size() ; i++){
        x=x*10+v1[i]; 
    }
    for (int i = 0  ; i < v2.size() ; i++){
        y=y*10+v2[i]; 
    }
    n= x+y ;
 
 
    vector <int> v3 ; 
    while(og>0){
        if(og%10!=0){v3.push_back(og%10); og/=10 ;}
        else og/=10; 
    }
    reverse(v3.begin(),v3.end()) ;
    og = 0  ;
    for (int i = 0  ; i < v3.size() ; i++){
        og=og*10+v3[i]; 
    }
 
 
 
 
    if (n==og) cout << "YES
" ;
    else cout << "NO
" ;
    //cout << og << " " << n ;  
}