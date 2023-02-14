#include <bits/stdc++.h>
using namespace std ;
#define int long long

signed main(){
    int t; 
    cin >> t;
    while(t--){
        int n; 
        cin >> n;
        int arr[n];
        for(int i = 0 ; i < n ; i++){
            cin >> arr[i];
        }
        int ans = 0;
        for(int i = 0 ; i < n ; i++){
            ans += abs(arr[i]);
        }
        cout << ans << endl;
    }
    return 0 ;
}