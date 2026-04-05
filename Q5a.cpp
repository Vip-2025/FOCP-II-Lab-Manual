#include<iostream>
#include<string>
using namespace std;
/*Q5. Define a class BankAccount with account number and balance. Use a constructor to set
the initial balance and write a function to display account details.
*/
class BankAccount{
    int acc_no;
    int balance;

    public:
    BankAccount(int a,int b){
        acc_no=a;
        balance=b;

    }
    void display(){
        cout<<"Account Number:"<<acc_no<<endl;
        cout<<"Balance:"<<balance<<endl;

    }
};
int main(){
    BankAccount B1(21000,200);
    B1.display();
    return 0;
}