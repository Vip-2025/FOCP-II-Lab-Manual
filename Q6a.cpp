#include<iostream>
#include<string>
using namespace std;
/*Q6. Create a class Book that stores book title and price. Initialize the values using a constructor
and create multiple objects to show how each object stores different data. Also explain the
role of the constructor in this program
*/
class Book{
    string title;
    double price;

    public:
    Book(string t,double p){
        title=t;
        price=p;

    }
    void display(){
        cout<<"Title : "<<title<<endl;
        cout<<"Price : "<<price<<endl;
    }

};

int main(){
    Book B1("Commitment Issues",200.5);
    B1.display();
    Book B2 ("Attack on Titan",199.095);
    B2.display();
    return 0;
}