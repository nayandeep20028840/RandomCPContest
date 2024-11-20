#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

bool solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i){
        cin >> a[i];
    }
    vector<int> dp(1e6 + 1, 0);
    for(int i = 0; i < n; ++i){
        dp[a[i] + 1] = max(dp[a[i] + 1], dp[a[i]] + 1);
        dp[a[i]] = max(dp[a[i]], dp[a[i] - 1] + 1);
    }
    int ans = *max_element(dp.begin(), dp.end());
    cout << ans << endl;
    return true;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        if (solve())
        {
            
        }
        else
        {
            
        }
    }
    return 0;
}


