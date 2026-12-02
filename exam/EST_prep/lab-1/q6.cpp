#include<iostream>
using namespace std;

class Student {
public:
    string name;
    int roll_no;

    // default constructor
    Student() {
        name = "Tanya";
        roll_no = 128;

        
    }
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll: " << roll_no;
    }
   
};

int main() {
    Student s;
    s.display();
    return 0;
}