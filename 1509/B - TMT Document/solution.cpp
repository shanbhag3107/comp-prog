#include <bits/stdc++.h>
using namespace std;
 
// ==========================================
// DATA TYPES
// ==========================================
 
using ll = long long;
 
using vi = vector<int>;
using vll = vector<ll>;
using vs = vector<string>;
using vc = vector<char>;
 
using pii = pair<int, int>;
using pll = pair<ll, ll>;
 
using vpii = vector<pii>;
using vpll = vector<pll>;
 
using vvi = vector<vi>;
using vvll = vector<vll>;
 
using si = set<int>;
using sll = set<ll>;
using usi = unordered_set<int>;
using usll = unordered_set<ll>;
 
using mii = map<int, int>;
using mll = map<ll, ll>;
using umii = unordered_map<int, int>;
using umll = unordered_map<ll, ll>;
 
using dq = deque<int>;
using q = queue<int>;
using st = stack<int>;
 
using maxpq = priority_queue<int>;
using minpq = priority_queue<int, vi, greater<int>>;
 
using graph = vector<vi>;
using wgraph = vector<vector<pii>>;
 
// ==========================================
// SHORTCUTS
// ==========================================
 
// Container operations
#define pb push_back
#define eb emplace_back
#define mp make_pair
 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())
 
// Pair access
#define fi first
#define se second
 
// Output
#define yes cout << "YES
"
#define no cout << "NO
"
#define nl '
'
 
// Sorting
#define SORT(x) sort(all(x))
#define RSORT(x) sort(rall(x))
#define REV(x) reverse(all(x))
 
// Min / Max / Sum
#define MINV(x) (*min_element(all(x)))
#define MAXV(x) (*max_element(all(x)))
#define SUM(x) accumulate(all(x), 0LL)
// ==========================================
// CUSTOM SORTING 
// ==========================================
// second greatest , first greatest
struct cmp1{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second>b.second;
        return a.first>b.first; 
    }
};
// second greatest , first smallest
struct cmp2{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second>b.second;
        return a.first<b.first; 
    }
};
// second smallest , first smallest (normal sort)
struct cmp3{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second<b.second;
        return a.first<b.first; 
    }
};
// second smallest , first greatest
struct cmp4{
    bool operator()(pair<int,int> a , pair<int,int> b){
        if(a.first!=b.first)
            return a.second<b.second;
        return a.first>b.first; 
    }
};
 
// ==========================================
// SORTING MACROS
// ==========================================
 
void bubblesort(vi &arr){
    int n = arr.size();
    for(int i = 0 ; i < n-1 ; i++){
        bool swapped = false ; 
        for(int j = 0 ; j < n-i-1 ;j++){
            if(arr[j+1]<arr[j]) {
                // arr[j+1] < arr[j] - ascending order 
                // arr[j+1] > arr[j]  - descending order
                swap(arr[j],arr[j+1]);
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}
 
void selectionsort(vi &arr){
    int n=arr.size();
    for(int i = 0 ; i < n ; i++){
        int mnindex = i;
        for(int j = i+1 ; j  < n ;j++){
            if(arr[j]<arr[mnindex]) mnindex=j;
            // ascending - arr[j] < arr[mnindex]
            // descending - arr[j] > arr[mnindex]
        }
        if(mnindex!=i) swap(arr[i],arr[mnindex]);
    }
}
 
void insertionsort(vi &arr){
    int n = arr.size();
    for(int i = 0 ; i  < n ; i++){
        int key=arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>key){
            // ascending - j>=0 && arr[j]>key
            // descending - j>=0 && arr[j]<key
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}
 
void mergesort(){
 
}
 
// ==========================================
// SEARCH MACROS
// ==========================================
 
int linearsearch(vi &arr,ll target){
    int n = arr.size();
    for(int i = 0 ; i < n ; i++){
        if(arr[i]==target){
            return i; 
        }
    }
    return -1; 
}
 
int binarysearch(vi &arr,ll target){
    int n = arr.size();
    sort(arr.begin(),arr.end()); 
    int low=0;
    int high = n-1;
    while(low<=high){
        ll mid = (high+low)/2;
        if(arr[mid]==target){
            return mid;
        }
        else if(arr[mid]<target){
            low=mid+1;
        }
        else high=mid-1;
    }
    return -1;
}
 
// Lower Bound
void lb(vi &v, int target){
    sort(v.begin(),v.end());
    auto it = lower_bound(v.begin(),v.end(),target);
    if(it != v.end()) cout << *it << '
';
    else cout << -1 << '
';
}
 
// Upper Bound
void ub(vi &v, int target){
    sort(v.begin(), v.end());
    auto it = upper_bound(v.begin(), v.end(), target);
    if(it != v.end()) cout << *it << '
';
    else cout << -1 << '
';
}
 
// ==========================================
// LOOP MACROS
// ==========================================
 
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define FORR(i, a, b) for (int i = (a); i <= (b); ++i)
#define ROF(i, a, b) for (int i = (a); i >= (b); --i)
 
// ==========================================
// SOLVE
// ==========================================
 
void solve() {
    int n;cin >> n;
    string s;cin >> s;
    int t = 0, m = 0;
    for (char c : s){
        if (c == 'T') t++;
        else m++;
    }
    if (t!=2*m){
        no;
        return;
    }
    int cnt = 0;
    // Left to right check for T's
    for (char c : s){
        if (c=='T') cnt++;
        else cnt--;
 
        if (cnt<0){
            no;
            return;
        }
    }
    cnt = 0;
    // Right to left check for T's
    for (int i =n - 1; i >= 0; i--){
        if (s[i]=='T') cnt++;
        else cnt--;
        if (cnt<0){
            no;
            return;
        }
    }
    yes;
}
 
// ==========================================
// MAIN
// ==========================================
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}