#include <bits/stdc++.h>
using namespace std;
 
using vs = vector<string> ;
#define pb(x) push_back(x) ;
int main(){
    string a,b,c; cin >>a>>b>>c; 
    
    string A="",B="",C="";
    for(char &c : a){
        if((c>='a' && c<='z') || (c>='A' && c<='Z')) A+=c;
    }
    for(char &c : b){
        if((c>='a' && c<='z') || (c>='A' && c<='Z')) B+=c;
    }
    for(char &c : c){
        if((c>='a' && c<='z') || (c>='A' && c<='Z')) C+=c;
    }
    for(char &c : A) c=tolower(c); 
    for(char &c : B) c=tolower(c); 
    for(char &c : C) c=tolower(c);
 
    string ans1 =   A+B+C ,
        ans2 = C+B+A , ans3 = A+C+B , ans4 = C+A+B , ans5 = B+A+C ,
        ans6 = B+C+A;
    vs v ; 
    v.pb(ans1);
    v.pb(ans2);
    v.pb(ans3);
    v.pb(ans4);
    v.pb(ans5);
    v.pb(ans6);
 
    int t ; cin >> t ;
    while(t--){
        string z ; cin >> z ; 
        string Z="";
        for(char &c : z){
            c=tolower(c);
            if(c>='a' && c<='z') Z+=c;
        }
        bool  f = false;
        for (int i = 0 ; i < 6 ; i++){
            if (v[i]==Z) {
                f=true;break;
            }
        }
        cout << (f ? "ACC
" : "WA
") ;
 
 
 
    }
 
}