#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

int rec(int x,int y){
    if(x == y){
        return 0;
    }
    int ans = 0;
    if(x % 3 == 0 and x / 3 >= y){
        ans = 1 + rec(x / 3, y);
        if(x % 2 == 0 and x / 2 >= y){
            ans = min(ans, 1 + rec(x / 2, y));
        }
        else{
            ans = min(ans, 1 + rec(x - 1, y));
        }
    }
    else if(x % 2 == 0 and x / 2 >= y){
        ans = min(1 + rec(x / 2, y), 1 + rec(x - 1, y));
    }
    else{
        ans = 1 + rec(x - 1, y);
    }
    return ans;
}

bool solve()
{
    int x, y;
    cin >> x >> y;
    cout << rec(x ,y) << endl;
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


