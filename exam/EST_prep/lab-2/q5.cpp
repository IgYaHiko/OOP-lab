#include<iostream>
using namespace  std;

class Employee {
private:
    int id;
    string name;
    double basicSalary;

public:

    Employee(int id, string name, double basicsalary ) {
        if(basicSalary <= 0) {
            throw invalid_argument("Must be more than zero");
        }
        this->id = id;
        this->name = name;
        this->basicSalary = basicsalary;
    }
    double getBasicSalary() {
        return basicSalary;
    }

    virtual double calculateSalary() = 0;

    void display() {
        cout << "Employee id: " << id << endl;
        cout << "Employee name: " << name << endl;
        cout << "Employee Salary: " << basicSalary << endl;
    }

    virtual ~Employee() {}
    
};

class PermanentEmployee: public Employee {
public:

    PermanentEmployee(int id, string name, double basicsalary) : Employee(id, name, basicsalary) {}

    double calculateSalary() override {
        double basic_salary = getBasicSalary();

        double hra = basic_salary * 0.40;
        double da = basic_salary * 0.10;

        return basic_salary + hra + da;
    }
};


class ContractEmployee: public Employee {
public:
    ContractEmployee(int id, string name, double basicsalary): Employee(id, name, basicsalary) {}

    double calculateSalary() override {
        double basic_salary = getBasicSalary();
        double allowence = basic_salary * 0.05;

        return basic_salary + allowence;
    }
};

int main() {
    try {
        PermanentEmployee p1(101, "Tanya", 50000);
        ContractEmployee c1(102, "Subhro", 40000);

        Employee* ptr;

        cout << "---- PERMANENT EMPLOYEE ----" << endl;
        ptr = &p1;
        ptr->display();

        cout << "Total salary: " << ptr->calculateSalary() << endl;


        cout << "---- CONTRACT EMPLOYEE ----"  << endl;
        ptr = &c1;
        ptr->display();
        cout << "Total salary: " << ptr->calculateSalary() << endl;
    }
    catch(const exception& e) {
        cout <<  "Error: "<< e.what() << '\n';
   }

   return 0;
   
}