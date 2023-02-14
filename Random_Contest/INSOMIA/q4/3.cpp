//Your worst fear owns this
#include <bits/stdc++.h>
#define ll long long int
#define srv(v) sort(v.begin(),v.end())
#define rrv(s1) sort(s1.begin(),s1.end(),greater<ll>())
#define str string
#define sz size()
#define dv(v) vector<ll> v
#define ds(s) set<ll> s
#define dm(mp) map<ll,ll> mp
#define debug(x)  cout<<#x<<" "<<x<<endl
#define MOD 1000000007
int binpow(int a, int b){if (b==1){return a;}else if (b==0){return 1;}ll one = binpow(a,b/2);if (b%2==0){return one*one;}else{return a*one*one;}}
using namespace std;
int main()
{
 
int q,j=0;
cin>>q;
int arr[q];
while(j<q){
            ll l,r;
            cin>>l>>r;

            ll zz = l/10;
            
            ll u1 = (zz+1)*10;
            u1--;
            ll ans=0;

            for (int i = l; i <= min(u1,r); i++)
            {
                // str s1 = to_string(i);

                ll k = i;
                ll kk = k%10;
                k/=10;

                while (k>0)
                {
                    // cout<<k<<endl;
                    ll zx = k%10;
                    kk = kk^zx;
                    

                    k/=10;
                }

                ans = ans^kk;
                
                
            }
            
            if (r<=u1)
            {
                
            }
            else
            {

                // cout<<'h';
                
            
                ll z2 = r/10;
                ll l1 = z2*10; 
                // cout<<l1<<endl;

                for (int i = l1; i <=r; i++)
                {
                                    ll k = i;
                ll kk = k%10;
                k/=10;

                while (k>0)
                {
                    ll zx = k%10;
                    kk = kk^zx;
                    

                    k/=10;
                }

                ans = ans^kk;
                }


                ll dd = l1-u1;
                dd/=10;
                if (dd%2!=0)
                {
                   ans=ans^1;
                }
                else
                {
                    ans=ans^0;
                }
                
                
                


            














            }      


            cout<<ans<<'\n';
                              
j++;
}
return 0;
}