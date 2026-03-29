#include <iostream>
using namespace std;
//Q4. A shopkeeper wants to calculate the total bill amount after applying a 20% discount on the purchase.
//Implement a solution to accept item no., quantity, and unit price. Compute the amount and apply 20% discount.
struct Item{
    int item_no;
    int quantity;
    float unit_price;
};

int main(){
    int n;
    cout << "Enter number of items: ";
    cin >> n;

    Item Bill;
    float total = 0;

    for(int i = 0; i < n; i++){
        cout << "\nEnter details for item " << i+1 << endl;

        cout << "Enter item number: ";
        cin >> Bill.item_no;

        cout << "Enter quantity: ";
        cin >> Bill.quantity;

        cout << "Enter unit price: ";
        cin >> Bill.unit_price;

        float amount = Bill.quantity * Bill.unit_price;
        total += amount;
    }

    float finalAmount = total * 0.8;

    cout << "\nTotal amount = " << total << endl;
    cout << "After 20% discount = " << finalAmount << endl;

    return 0;
}