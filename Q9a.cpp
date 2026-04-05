#include<iostream>
using namespace std;
/*Q.9 Electricity Billing System (Function Overloading)
An electricity board wants to design a billing system that calculates electricity charges for
different types of consumers. The billing rules are:
• If only units consumed are provided → calculate bill at ₹5 per unit.
• If units + rate per unit are provided → calculate accordingly.
• If units + rate + fixed charge are provided → add fixed charge to total bill.
Requirements:
1. Create a class ElectricityBill.
2. Implement function overloading for a function named calculateBill():
I. calculateBill(int units)
II. calculateBill(int units, float rate)
III. calculateBill(int units, float rate, float fixedCharge)
3. Display the calculated bill in each case.
4. In main(): Call all three overloaded functions using different arguments.
*/
class ElectricityBill{
public:
    void calculateBill(int units){
        cout<<"Bill: "<<units * 5<<endl;
    }
    void calculateBill(int units, float rate){
        cout<<"Bill: "<<units * rate<<endl;
    }
    void calculateBill(int units, float rate, float fixedCharge){
        cout<<"Bill: "<<(units * rate + fixedCharge)<<endl;
    }
};

int main(){
    ElectricityBill B1;
    B1.calculateBill(200);

    ElectricityBill B2;
    B2.calculateBill(200, 7.5);

    ElectricityBill B3;
    B3.calculateBill(200, 7.5, 500);

    return 0;
}