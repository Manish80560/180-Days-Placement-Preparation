#include<iostream>
using namespace std;

int main(){

    int num1, num2, num3 ;
    cout<<"Enter the numbers : ";
    cin>>num1>>num2>>num3;

    if(num1 > num2 && num1 > num3){
        cout<<num1<<" is  the greather than all two numbers"<<endl;
    }else if(num2 > num1 && num2 > num3){
        cout<<num2<<" is  the greather than all two numbers"<<endl;
    }else{
        cout<<num3<<" is greater than all two numbers"<<endl;
    }
    
    return 0;
}