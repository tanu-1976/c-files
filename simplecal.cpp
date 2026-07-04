#include <iostream>
using namespace std;
int main (){
    int num1,num2;
    char op;
    cout<<"enter a number:";
    cin>> num1;
    cout<< "enter second number:";
    cin>> num2;
    cout<<"enter a operator(+,-,*,/):";
    cin>> op;
    switch(op)
    {
        case '+':
        cout<<"result="<< num1+num2;
        break;
        case '-':
        cout<<"result="<<num1-num2;
        break ;
        case '*':
        cout<<"result="<<num1*num2;
        break;
        case '/':
        if(num2 !=0){
            cout<<"result="<<num1/num2;
        }
        else {
            cout<< "error! divisiom by zero is not allowed:";

        }
        break;
        default:
        cout << "invalid operator";
        break;
        return 0;



    }


}