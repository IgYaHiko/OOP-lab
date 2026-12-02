#include<iostream>
using namespace std;

class Student {
public:
    string name;
    int roll;
    float cgpa;

    Student() {
        name = "Tanya";
        roll = 128;
        cgpa = 9.5;
    }
    Student(string n, int r, float c) {
        this->name = n;
        this->roll = r;
        this->cgpa = c;
    }

    Student(string n, int r) {
        this->name = n;
        this->roll = r;
    }

    void dis() {
        cout << "Name: " << name << endl; 
        cout << "Roll: " << roll << endl;
        cout << "CGPA: " << cgpa << endl;
    }
};

int main() {
    Student s1, s2("Subhro", 119, 9.4),  s3("Unknown", 22, 9.3);  

    s1.dis();
    s2.dis();
    s3.dis();
    return 0;  
}