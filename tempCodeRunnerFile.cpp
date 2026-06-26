#include<iostream>
using namespace std ;
int main()
{
    int a,b;
    cout<<"enter a number";
    cin>> a;
    cout<<"enter second number";
    cin>> b;
    a = a+b;
    b = a-b;
    a = a-b;
    cout<<"a="<<a;
    cout<<"\n b="<<b;
    return 0;
    
}