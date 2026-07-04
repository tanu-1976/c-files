#include <iostream>
using namespace std;
int main(){
    int n ;
    const int size =100;
    cout<<"enter the number of element:";
    cin>> n;
    int arr[size];
    cout << "enter"<< n <<"elements:\n";
    for (int i=0; i<n; i++){
        cin>> arr[i];
    }
    int max = arr[0];
    for (int i = 1; i<n;i++)
    {
        if(arr[i]> max){
            max = arr[i];
        }
    }
    cout<< "maximum element ="<< max;
    return 0 ;

}