
#include<iostream>

using namespace std;

int main()
{
    int a,b,k;
    cin>>a>>b>>k;
    for (int i=a ; i<=b ; i=i+1 )
    {
        
        if(i%k==0)
        {
            cout<<i<<endl;
            break;
        }
        if(i==b)
        {
            cout<<"-1"<<endl;
        }
    }
    return 0;
}