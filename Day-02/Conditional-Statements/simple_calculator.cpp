#include<iostream>
using namespace std;

int main(){

    int num1, num2 ;
    cout<<"Enter two number : ";
    cin>>num1>>num2;

    char choice;
    cout<<"enter you choice like (+,-,*,/,%) :- ";
    cin>>choice;

    switch(choice){
        case '+' : cout<<num1+num2<<endl;
        break;

        case '-' : cout<<abs(num1-num2)<<endl;
        break;

        case '*' : cout<<num1*num2<<endl;
        break;

        case '/' : cout<<num1/num2<<endl;
        break;

        case '%' : cout<<num1%num2<<endl;
        break;

        default:
        cout<<"please enter the choice for give in bracket"<<endl;
    }

    return 0;
}