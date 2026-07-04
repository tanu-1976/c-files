#include<iostream>
using namespace std ;
int main(){
    int i=1,n,sum=0;
    cout<<"enter the value of n:";
    cin>> n;
    do {
        sum = sum + i ;
        i++;
    }
    while ( i<=n);
    cout<<"sum ="<< sum;
    return 0;

}