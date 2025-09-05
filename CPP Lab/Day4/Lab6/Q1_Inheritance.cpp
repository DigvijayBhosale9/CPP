#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    int id;
    string name;
    double basic;
    int deptId;
public:
    Employee(int id, string name, double basic, int deptId){
        this->id=id; this->name=name; this->basic=basic; this->deptId=deptId; 
    }

    virtual double computeNetSalary() = 0; 
    virtual void display() {
        cout << "ID: " << id << " Name: " << name << " Basic: " << basic<< " DeptID: " << deptId;
    }
};

class Manager : public Employee {
    double perfBonus;
public:
    Manager(int id, string name, double basic, int deptId, double perfBonus)
        : Employee(id, name, basic, deptId), perfBonus(perfBonus) {}

    double computeNetSalary() override {
        return basic + perfBonus;
    }

    void display() override {
        Employee::display();
        cout << " PerfBonus: " << perfBonus<< " Net Salary: " << computeNetSalary() << endl;
    }
};

class Worker : public Employee {
    int hoursWorked;
    double hourlyRate;
public:
    Worker(int id, string name, double basic, int deptId, int hoursWorked, double hourlyRate)
        : Employee(id, name, basic, deptId), hoursWorked(hoursWorked), hourlyRate(hourlyRate) {}

    double computeNetSalary() override {
        return basic + (hoursWorked * hourlyRate);
    }

    double getHourlyRate() {
        return hourlyRate;
    }

    void display() override {
        Employee::display();
        cout << " Hours Worked: " << hoursWorked<< " Hourly Rate: " << hourlyRate<< " Net Salary: " << computeNetSalary() << endl;
    }
};

int main() {
    const int MAX = 100;
    Employee* org[MAX];  
    int count = 0;
    int choice;

    do {
        cout << "\n-------- MENU --------\n";
        cout << "1. Hire Manager\n";
        cout << "2. Hire Worker\n";
        cout << "3. Display All Employees & Net Salary\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, deptId;
            string name;
            double basic, perfBonus;
            cout << "Enter Manager details (id name basic deptId perfBonus): ";
            cin >> id >> name >> basic >> deptId >> perfBonus;
            org[count++] = new Manager(id, name, basic, deptId, perfBonus);
        }
        else if (choice == 2) {
            int id, deptId, hoursWorked;
            string name;
            double basic, hourlyRate;
            cout << "Enter Worker details (id name basic deptId hoursWorked hourlyRate): ";
            cin >> id >> name >> basic >> deptId >> hoursWorked >> hourlyRate;
            org[count++] = new Worker(id, name, basic, deptId, hoursWorked, hourlyRate);
        }
        else if (choice == 3) {
            cout << "\n--- Employee Details ---\n";
            for (int i = 0; i < count; i++) {
                org[i]->display();
            }
        }
        else if (choice == 4) {
            cout << "Exiting...\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    for (int i = 0; i < count; i++) {
        delete org[i];
    }

    return 0;
}
