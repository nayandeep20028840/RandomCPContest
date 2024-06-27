#include <iostream>
using namespace std;

int main()
{
     int a,b,c;
     cin>>a>>b>>c;
     
     if ( a>=1 && b>=1 && c >=1 && a <=1000 && b <=1000 && c <=1000)
     {
        int s = a + b + c;
        cout<<s<<endl; 
     }
     
     
    return 0;
}