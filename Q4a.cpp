#include<iostream>
#include<string>
using namespace std;
/*Q4. Create a class Employee with data members: emp_id and salary. Initialize the values using
a parameterized constructor and display the employee information.
*/
class Employee{
    private:
    int emp_id;
    int salary;

    public:
    Employee(int id,int s){
        emp_id=id;
        salary=s;
    }
    void display(){
        cout<<"Employee id: "<<emp_id<<endl;
        cout<<"Salary: "<<salary<<endl;
    }

};
int main(){
    Employee T(200,30000);
    T.display();
    return 0;
}
