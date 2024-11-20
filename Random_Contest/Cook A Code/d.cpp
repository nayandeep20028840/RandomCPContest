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
    int sum=0;
    for(int i=0;i<n;++i){
        cin>>a[i];
        sum+=a[i];
    }
    int ans=1;
    for(int i=1;i<=sqrtl(sum);++i){
        if(sum%i==0){
            int tot=0;
            int f=0;
            int cnt=0;
            for(int j=0;j<n;++j){
                tot+=a[j];
                if(tot>i){
                    f=1;
                    break;
                }
                else if(tot==i){
                    tot=0;
                    cnt+=1;
                }
            }
            if(!f) ans=max(ans,cnt);
        }
        if(sum%(sum/i)==0){
            int rsum=sum/i;
            int tot=0;
            int f=0;
            int cnt=0;
            for(int j=0;j<n;++j){
                tot+=a[j];
                if(tot>rsum){
                    f=1;
                    break;
                }
                else if(tot==rsum){
                    tot=0;
                    cnt+=1;
                }
            }
            if(!f) ans=max(ans,cnt);
        }
    }
    cout<<n-ans<<endl;
    return true;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t = 1;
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

