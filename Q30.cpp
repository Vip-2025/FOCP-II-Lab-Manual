#include<iostream>
using namespace std;
/*Q30. A payroll system maintains employee salary records. Implement a solution to accept salary of
10 employees in an array, compute total salary and average salary, then display the result*/
int main(){
    int salary[10];
    int total = 0;
    float average;

    for(int i = 0; i < 10; i++){
        cout<<"Enter salary of employee "<<i+1<<": ";
        cin>>salary[i];
        total = total + salary[i];
    }

    average = total / 10.0;

    cout<<"\nResult:"<<endl;
    cout<<"Total Salary = "<<total<<endl;
    cout<<"Average Salary = "<<average<<endl;

    return 0;
}