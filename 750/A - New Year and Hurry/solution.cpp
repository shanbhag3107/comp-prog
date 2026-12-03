#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    /*int t;
    cin >> t;
    while (t--) {
            
    }*/
    int n , k ;
    cin >> n >> k ;
 
    // n problems 
    // k minutes to reach 
    // starts at 8pm
    // time left = 240 mins 
    int timeleft = 240-k ; 
    int timetaken = 0 ;
    int solved = 0 ; 
    for (int i = 1 ; i<= n ; i++){
        if (timeleft>=5*i){
            timetaken+= (5*i);
            solved++;
            timeleft-=timetaken ; 
            timetaken=0;
        }
        else {
            break ; 
        }
    }
    cout << solved << '
' ; 
    return 0;
}