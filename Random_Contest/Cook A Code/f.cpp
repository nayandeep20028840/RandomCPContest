#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

int dp[10][16][16][2];

int rec(int idx, int XOREVEN, int XORODD, bool tight, string &str){
    // cout << str << endl;
    if(idx >= str.size()){
        return (XOREVEN > XORODD);
    }
    if(dp[idx][XOREVEN][XORODD][tight] != -1){
        return dp[idx][XOREVEN][XORODD][tight];
    }
    int ans = 0;
    int limit = tight ? (str[idx] - '0') : 9;
    for(int i = 0; i <= limit; ++i){   
        bool newtight = (tight & (i == limit));
        if(idx % 2 == 0){
            ans += rec(idx + 1, XOREVEN ^ i, XORODD, newtight, str);
        }
        else{
            ans += rec(idx + 1, XOREVEN, XORODD ^ i, newtight, str);
        }
    }
    return dp[idx][XOREVEN][XORODD][tight] = ans;
}

bool solve()
{
    int a, b;
    cin >> a >> b;
    a -= 1;
    string m = to_string(b);
    string n = to_string(a);
    memset(dp, -1, sizeof(dp));
    int ans = 0;
    // cout << m << " " << n << endl;
    ans += rec(0, 0, 0, 1, m);
    // cout << ans << endl;
    memset(dp, -1, sizeof(dp));
    // ans -= rec(0, 0, 0, 1, n);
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


