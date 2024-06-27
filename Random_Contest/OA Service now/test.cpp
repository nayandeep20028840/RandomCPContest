#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
int rec(int index, int ch, int count, int n, vector<vector<vector<int>>> dp)
{
    if(index >= n)
    {
        if(count%2 == 1)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    if(dp[index][ch][count%2] != -1)
    {
        return dp[index][ch][count%2];
    }
    int ans = 0;
    if(count%2 == 1)
    {
        ans += rec(index+1, !ch, 1, n, dp);
        ans %= mod ;
        ans += rec(index+1, ch, (count+1)%2, n, dp);
        ans %= mod ;
    }
    else
    {
        //ans += rec(index+1, !ch, 1, n, dp);
        ans += rec(index+1, ch, (count+1)%2, n, dp) ;
        ans %= mod ;
    }
    return (dp[index][ch][count%2] = ans % mod);
}
int main()
{
    int n ;
    cin >> n ;
    vector<vector<vector<int > > > dp(n, vector<vector<int > > (2 , vector<int > (2, -1)));
    cout << ((rec(1, 1, 1, n, dp)  + rec(1,0,1, n, dp))) % mod << endl ;
}