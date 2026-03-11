#include <iostream>
using namespace std;

class Person {
protected:
    char name[50];
    int age;
public:
    void getBasicData() {
        cout << "Enter Name (No spaces): ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
    }
};

class Patient : public Person {
    char test[50];
    int price;
public:
    void enterPatient() {
        getBasicData();
        cout << "Enter Test Name: ";
        cin >> test;
        cout << "Enter Price: ";
        cin >> price;
        cout << "Patient Record Saved!\n";
    }
    void showPatients() {
        cout << "\n--- Patient List ---\n";
        cout << "Name: " << name << " | Age: " << age << " | Test: " << test << " | Fee: " << price << endl;
    }
};

class Employee : public Person {
    char Role[50];
    int salary;
public:
    void enterEmployee() {
        getBasicData();
        cout << "Enter Role (e.g., Doctor/Technician): ";
        cin >> Role;
        cout << "Enter Salary: ";
        cin >> salary;
        cout << "Employee Record Saved!\n";
    }
    void showEmployees() {
        cout << "\n--- Employee List ---\n";
        cout << "Name: " << name << " | Age: " << age << " | Role: " << Role << " | Salary: " << salary << endl;
    }
};

int main() {
    int choice;
    Patient p;
    Employee e;
    while (true) {
        cout << "\n--- MEDICAL LAB SYSTEM ---" << endl;
        cout << "1. Enter Patient Report" << endl;
        cout << "2. See Patient Reports" << endl;
        cout << "3. Enter Employee Data" << endl;
        cout << "4. See Employee Data" << endl;
        cout << "5. Exit" << endl;
        cout << "Choose an option: ";
        cin >> choice;
        switch (choice) {
        case 1:
            p.enterPatient();
            break;
        case 2:
            p.showPatients();
            break;
        case 3:
            e.enterEmployee();
            break;
        case 4:
            e.showEmployees();
            break;
        case 5:
            return 0;
        default:
            cout << "Wrong choice! Try again." << endl;
        }
    }
    return 0;
}
