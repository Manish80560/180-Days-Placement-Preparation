// Practice programs — Session 1
// Write these yourself without copying the solutions.
// No.	Problem	Expected concept
// 4	Convert Celsius into Fahrenheit	Arithmetic

// For Problem 4, use:
// \[
// F = \frac{9}{5}C + 32
// \]


#include<iostream>
#include<string>

using namespace std;

int main(){

    // 1	Print your name, age and college
    string name = "Manish";
    int age = 22;
    string college = "Galgotias University";

    cout<<"Name is : "<<name<<" Age : "<<age<<" College Name : "<<college<<endl;


    // 2	Take two numbers and print their sum
    int num1, num2;
    cin>>num1>>num2;

    cout<<num1+num2<<endl;


    // 3	Calculate the area of a rectangle
    double length, width;
    cout<<"Enter the length and width of the Rectangle : ";
    cin>>length>>width;

    cout<<"Area of the rectange is : "<<length*width<<endl;


    // 5	Take a number and print its square and cube
    int number ;
    cout<<"Enter the number : ";
    cin>>number;

    cout<<"Square of the number is : "<<number*number<<" & Cube of the number is : "<<number*number*number<<endl;

    return 0;
}