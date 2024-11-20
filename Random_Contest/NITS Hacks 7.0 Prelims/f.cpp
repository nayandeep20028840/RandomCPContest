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
    double a,b,v1,v2;
    cin>>a>>b>>v1>>v2;
    double n;
    cin>>n;
    double time_final=1e18;
    double small_x=1e18;
    double ans=-1;
    double eps=1e-9;
    for(double i=0;i<n;++i){
        double x,y;
        cin>>x>>y;
        // cout<<x<<" "<<y<<endl;
        double A=v1*v2;
        double B=a*v2-b*v1-x*v2+y*v1;
        double C=x*b+y*a-a*b;
        double D=B*B-4*A*C;
        if(D<0) continue;
        double root1=(-B+sqrtl(D))/(2*A);
        double root2=(-B-sqrtl(D))/(2*A);
        if(root1>=0){
            if(abs(time_final-root1)<eps){
                if(small_x>x){
                    small_x=x;
                    ans=i+1;
                }
            }
            else if(time_final>root1){
                time_final=root1;
                small_x=x;
                ans=i+1;
            }
        }
        if(root2>=0){
            if(abs(time_final-root2)<eps){
                if(small_x>x){
                    small_x=x;
                    ans=i+1;
                }
            }
            else if(time_final>root2){
                time_final=root2;
                small_x=x;
                ans=i+1;
            }
        }
        // cout<<root1<<" "<<root2<<" "<<ans<<endl;
    }
    if(time_final==1e9){
        cout<<-1<<endl;
    }
    else{
        // cout<<fixed<<setprecision(10)<<time_final<<" "<<small_x<<endl;
        cout<<ans<<endl;
    }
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


