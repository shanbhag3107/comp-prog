#include <bits/stdc++.h>
using namespace std;
 
int main(){
    cin.tie(0);
    int n,m;
    cin>>n>>m;
    char arr[n][m];
    bool found = false ; 
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ;j < m ; j++){
            cin>>arr[i][j]; 
                //if (arr[i][j]=='C' || arr[i][j]=='M' || arr[i][j]=='Y') found = true;
        }
    }
    //if (arr[0][0]=='B' || arr[0][0]=='W') found = true;
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ;j < m ; j++){
                if (arr[i][j]=='C' || arr[i][j]=='M' || arr[i][j]=='Y') {
                    found = true;
                    break;
                }
                }
        }
    
    (found ? cout <<"#Color"  : cout << "#Black&White");
 
}