#include<iostream>
#include<algorithm>

using namespace std;

int mul(int a,int b)
{
    int c = a*b;
    return c;
}
int main()
{
    int var1 , var2 ;
    cin >> var1 >> var2 ;
    int var3 = mul(var1,var2);
    cout << var3 << endl ;
    return 0;
}
