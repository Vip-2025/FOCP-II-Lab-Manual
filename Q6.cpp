#include <iostream>
using namespace std;
//Q6. An HR system needs to calculate employees’ net salaries, including a fixed 12% bonus for each worker.
//Implement a solution to accept the number of employees and their basic salary. Compute bonus, net salary, and
//display results.
struct employee {
    double salary;
    double bonus;
    double net_salary;
};

int main() {
    int n;
    cout << "Enter the number of employees: ";
    cin >> n;

    employee emp[n];
    for (int i = 0; i < n; i++) {
        cout << "\nEnter basic salary of employee " << i + 1 << ": ";
        cin >> emp[i].salary;

        emp[i].bonus = 0.12 * emp[i].salary;  // 12% bonus
        emp[i].net_salary = emp[i].salary + emp[i].bonus;
    }
    cout << "\n--- Employee Salary Details ---\n";
    for (int i = 0; i < n; i++) {
        cout << "\nEmployee " << i + 1 << endl;
        cout << "Basic Salary: " << emp[i].salary << endl;
        cout << "Bonus: " << emp[i].bonus << endl;
        cout << "Net Salary: " << emp[i].net_salary << endl;
    }
    return 0;
}