#include<iostream>
using namespace std;

int main(){

    int num ;
    cout<<"Enter the number : ";
    cin>>num;

    if(num % 5 == 00 && num % 11 == 0){
        cout<<num<<" is Divisible by 5 and 11"<<endl;
    }else{
        cout<<num<<" is not divisible by either 5 or 11"<<endl;
    }
    return 0;
}