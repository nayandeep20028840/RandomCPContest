#include<iostream>

using namespace std;

int main()
{
    int a,b,k;
    cin>>a>>b>>k;
    if(a%k==0)
    {
        cout<<a<<endl;
    }
    else
    {
       if(((a/k)+1)*k <= b)
       {
           cout << ((a/k)+1)*k << endl;
       }
       else
       {
          cout << "-1" << endl;
       }
    }
    return 0;
    
}