#include<iostream>
#include<string>
using namespace std;
/*Q2. Design a class Car that has attributes: brand and price. Write a constructor to assign values
and create two objects to display the details of both cars.
*/
class Car{
    private:
    string brand;
    int price;

    public:
    Car(string b,int p){
        brand=b;
        price=p;
    }
    void display(){
        cout<<"Brand:"<<brand<<endl;
        cout<<"Price:"<<price<<endl;
    }

};
int main(){
    Car Fer("Ferrari",2000);
    Fer.display();
    return 0;
}