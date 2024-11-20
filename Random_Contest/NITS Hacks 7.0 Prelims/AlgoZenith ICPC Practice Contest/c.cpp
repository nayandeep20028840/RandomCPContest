#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

string s1,s2;
string s;
int n,m;
const int N=1005;
int dp[N][N];

int rec(int i,int j)
{
    if(i>j) return 1;
    if(dp[i][j]!=-1) return dp[i][j];
    if(i==j) return 1;
    int ans=0;
    if(s[i]==s[j]){
        if(i<m || j>=m) ans=2+rec(i+1,j-1);
        else ans=max(rec(i+1,j),rec(i,j-1));
    }
    else{
        ans=max(rec(i+1,j),rec(i,j-1));
    }
    return dp[i][j]=ans;
}
bool solve()
{
    cin>>s1>>s2;
    s=s1+s2;
    n=s.size();
    m=s1.size();
    memset(dp,-1,sizeof(dp));
    int ans=rec(0,n-1);
    if(ans==1) ans-=1;
    cout<<ans<<endl;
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


