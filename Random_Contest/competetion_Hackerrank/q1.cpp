#include<iostream>
#include<bits/stdc++.h>
using namespace std;



int main() 
{
    int t;
    cin >> t;
    while(t>0)
    {
    int num , factorial=1 ;
    cin >> num;
    for (int a=1;a<=num;a++) 
    {
        factorial = factorial * a;
    }
    cout  << factorial << endl ;
    --t;
    }
    
  
    return 0;
}