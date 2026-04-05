#include<iostream>
#include<string>
using namespace std;
/*Q7. A furniture showroom wants to develop a simple C++ program to manage details of
different types of tables. Each table can be purchased in different ways:
• Some customers buy a table by specifying only the price (default table)
• Some customers specify the material and price
• Some customers specify material, price, and number of legs (custom table)
Design a class Table that uses constructor overloading to handle all three cases:
1. A default constructor that sets material as "Wood", price as 5000, and legs as 4
2. A constructor that accepts material and price
3. A constructor that accepts material, price, and number of legs
Create three objects using different constructors and display the details of each table
*/
class Table{
    double price;
    string material;
    int n_legs;

public:
    Table(){
        price=5000;
        material="Wood";
        n_legs=4;
    }
    Table(string m, double p){
        material=m;
        price=p;
        n_legs=4;
    }
    Table(string m, double p, int n){
        material=m;
        price=p;
        n_legs=n;
    }
    void display(){
        cout<<"Material: "<<material<<endl;
        cout<<"Price: " <<price<<endl;
        cout<<"Legs: " <<n_legs<<endl;
        cout<<endl;
    }
};

int main(){
    Table T1;
    Table T2("Wood", 2000.87);
    Table T3("Steel", 4000.22, 3);
    T1.display();
    T2.display();
    T3.display();

    return 0;
}