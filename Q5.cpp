#include<iostream>
using namespace std;
/*Q5. A student wants to swap the values of two variables for practising coding basics. Implement
 a solution to swap two numbers using different techniques.*/
int main(){
    int a = 10, b = 20;

    cout << "Before swap: a = " << a << ", b = " << b << endl;

    int temp = a;
    a = b;
    b = temp;

    cout << "After swap: a = " << a << ", b = " << b << endl;

    return 0;
}