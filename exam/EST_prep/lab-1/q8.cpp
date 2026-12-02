#include<iostream>
using namespace std;


class Employee {
public:
    int id;
    string name;
    float salary;

    Employee(int i, string n, float s) {
        this->id = i;
        this->name = n;
        this->salary = s;
    }

    void display() {
        cout << "Emp ID: " << id << endl; 
        cout << "Employee name: " << name << endl; 
        cout << "Emp salay: " << salary << endl; 
        

    }


};

int main() {
    Employee e(1, "Tanya", 200);
    e.display();
    return 0;
}