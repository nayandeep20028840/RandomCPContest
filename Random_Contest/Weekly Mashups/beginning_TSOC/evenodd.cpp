#include<iostream>
using namespace std;

int main()
{
    int a;
    cin>>a;
    if(a<=100)
    {
        if(a%2==0)
        {
            cout<<"even"<<"    ";    
        }
        if(a%2==1)
        { 
            cout<<"odd"<<endl;
        }
    }
    if(a>100)
    {
        cout<<"wrong";
    }
    return 0;
}