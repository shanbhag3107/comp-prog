#include <bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int d;
    cin>>d ; 
    int steps =0 ;
    while (d>0){
        if (d>=5){
            steps+= d/5;
            d-=steps*5;
        }
        else if (d>=4){
            steps+= d/4;
            d-=steps*4;
 
        }
        else if(d>=3){
            steps+= d/3;
            d-=steps*3;
 
        }
        else if(d>=2){
            steps+= d/2;
            d-=steps*2;
 
        }
        else {
            steps+= d/1;
            d-=steps*1;
 
        }
    }
        cout << steps ; 
 
 
 
 
    return 0;
}