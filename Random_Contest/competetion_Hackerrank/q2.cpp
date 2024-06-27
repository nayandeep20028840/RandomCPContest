#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


const int N = 1e5 +10;   // wrong code by nayan

int main()
{
    int n;
    cin >>n;
    int a[n];
    int t = n;
    int count = 0;
    for ( int i=0;i<n;i++)
    {
        cin >>a[i];
        
    }
    a[t]=0;
    while(t>0)
    {
    if ((a[t-2] + a[t] ) % 2 == 0)
    {
        count ++;
        cout << count << endl;
        break;
    }
    else
    {
        count ++;
    }
    --t;
    }
    return 0;
}


/*
Adarsh nayak
#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
        int n,k=0;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            if(a[i]%2!=0){
                k++;
            }
        }
        cout<<min(k,n-k)<<'\n';
    return 0;
}
*/