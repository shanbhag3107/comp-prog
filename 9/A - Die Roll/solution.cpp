#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int a , b ; 
    cin >> a >> b ; 
    
 
    int k = 0 ;
    int Nr = (6-max(a,b))+1 ; 
    int Dr= 6 ; 
    if (Nr==1){
        Nr=1;
        Dr=6;
    }
    else if (Nr == 2){
            Nr=1;
            Dr=3;
    }
    else if (Nr == 3){
        Nr=1;
        Dr=2;
    }
    else if (Nr == 4){
        Nr=2;
        Dr=3;
        
    }
    else if (Nr == 5){
        Nr=5;
        Dr=6;
    }
    else {
        Nr = 6/6 ; 
        Dr = 6/6;
    }
 
 
 
    cout << Nr << "/" << Dr << '
';  
}