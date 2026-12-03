#include <bits/stdc++.h>
using namespace std; 
 
int main(){
    int n;
    cin >> n ; 
    int t =n;
    int arr[n];
    for(int i =1 ; i <= n ; i++){
        arr[i-1]=(i*(i+1)) / 2;
    }
    int low = 0 ;
    int high = n-1;
    bool found = false ;
    while (low<=high){
            int mid = (low+high)/2;
            if (arr[mid]==t){
                found = true ;
                break;
            }
            else if(arr[mid]<t){
                low = mid+1;
            }
            else {
                high = mid-1 ; 
            }
        }
    if (found) cout << "YES
";
    else cout << "NO
"; 
}