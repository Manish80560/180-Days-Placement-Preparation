#include<iostream>
using namespace std;


int main(){

    int mark;
    cout<<"Enter your total mark : ";
    cin>>mark;

    if(mark >= 90){
        cout<<"Garade - A"<<endl;
    }else if(mark >= 80 && mark < 90){
        cout<<"Garade - B"<<endl;
    }else if(mark >= 70 && mark < 80){
        cout<<"Garade - D"<<endl;
    }else if(mark >= 60 && mark < 70){
        cout<<"Garade - D"<<endl;
    }else{
        cout<<"Garade - F"<<endl;
    }


    return 0;
}