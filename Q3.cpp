#include<iostream>
#include<string>
using namespace std;
//Q3. A weather app developer needs to provide both Celsius and Fahrenheit readings. Implement a solution to convert Fahrenheit temperature into Centigrade or vice versa.
// F=C*(9/5)+32; C=(F-32)*(5/9);
float cel_to_far(float c){
    return c * (9.0/5) + 32;
}

float far_to_cel(float f){
    return (f - 32) * (5.0/9);
}

int main(){
    float value;
    char type;

    cout << "Enter type (C/F): ";
    cin >> type;

    cout << "Enter value: ";
    cin >> value;

    if(type == 'C' || type == 'c'){
        cout << "Fahrenheit = " << cel_to_far(value);
    }
    else if(type == 'F' || type == 'f'){
        cout << "Celsius = " << far_to_cel(value);
    }
    else{
        cout << "Invalid input!";
    }
    return 0;
}