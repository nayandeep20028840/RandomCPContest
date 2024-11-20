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
    vector<int>a(n);
    for(int i=0;i<n;++i){
        cin>>a[i];
    }
    int ans=1;
    vector<int>v;
    for(int i=1;i<n;++i){
        if(abs(a[i]-a[i-1])<=1){
            v.push_back(1);
        }
        else{
            v.push_back(0);
        }
    }
    int cnt=0;
    for(int i=0;i<v.size();++i){
        if(v[i]==1){
            cnt++;
        }
        else{
            ans=max(ans,cnt+1);
            cnt=0;
        }
    }
    ans=max(ans,cnt+1);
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


