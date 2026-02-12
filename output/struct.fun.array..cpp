#include <iostream>
using namespace std;

struct Employee {
    int id;
    string name;
    float salary;
};

float calculateNetSalary(float salary) {
    return salary - (salary * 0.1); // 10% tax
}

int main() {
    // int n;
    // cout << "Enter number of employees: ";
    // cin >> n;

    Employee e[3];

    for (int i = 0; i < 3; i++) {
        cin >> e[i].id >> e[i].name >> e[i].salary;
    }

    for (int i = 0; i < 3; i++) {
        cout << e[i].name << " Net Salary: "
             << calculateNetSalary(e[i].salary) << endl;
    }
}
