#include <iostream>
using namespace std;

int main()
{

    int age;  // Declaration
    age = 22; // Assignment

    int marks = 90; // Declaration + initialization

    int a = 10;
    int b = 3;

    cout << a / b<<endl;

    double result = 10.0 / 3;
    cout << result<<endl;

    int a1 = 10;
    int b1 = 20;

    cout << (a1 < b1)<<endl;

    int age1 = 22;

    cout << (age1 >= 18 && age1 <= 25)<<endl;

    int x = 10;

    x += 5; // x = x + 5
    x -= 2; // x = x - 2
    x *= 2; // x = x * 2
    x /= 2; // x = x / 2

    int a2 = 5;

    cout << a2++<<endl; // Prints 5, then increments
    cout << ++a2<<endl; // Increments first, then prints 7

    return 0;
}