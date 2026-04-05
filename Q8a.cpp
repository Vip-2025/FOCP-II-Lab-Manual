#include<iostream>
using namespace std;
/*Q.8 Write a C++ program to demonstrate function overloading by creating multiple functions
named volume:
• One function to calculate the volume of a cube (side)
• One function to calculate the volume of a cuboid (length, breadth, height)
• One function to calculate the volume of a cylinder (radius, height)
Call all the overloaded volume functions in the main() function and display the calculated
volumes. */
double volume(double side){
    cout<<"Cube: ";
    return side * side * side;
}
double volume(double length, double breadth, double height){
    cout<<"Cuboid: ";
    return length * breadth * height;
}
double volume(double radius, double height){
    cout<<"Cylinder: ";
    return 3.14 * radius * radius * height;
}

int main(){
    cout<<volume(41.4) << endl;
    cout<<volume(29.5, 29.0, 31.5) << endl;
    cout<<volume(79.5, 92.5) << endl;

    return 0;
}