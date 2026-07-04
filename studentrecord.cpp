#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"enter the marks(0-100):";
    cin>> marks;
    if(marks < 0 || marks > 100){
        cout<< "invalid syntax";
    }
    else if( marks>=90){
        cout<<"grade:A";
    }
    else if(marks>=80){
        cout<<"grade:B";
    } 
    else if(marks>=70){
        cout<<"grade:C";
    }
    else if(marks>=60){
        cout<<"grade:D";
    }
    else if (marks >=50){
        cout<<"grade:E";
    }
    else {
        cout <<"Fail";
    }
    return 0;

    
}