#include<iostream>
using namespace std;


namespace First {
    int number = 10;
    void display() {
        cout << "Namespace 1: " << number;
    }
};


namespace Second {
    int number = 20;
    void display() {
        cout << "Namespace 2: " << number;
    }
}
int main() {
    First::display();
    cout << endl;
    Second::display();

    cout << "\nFirst number: " << First::number << endl;
    cout << "Second number: " << Second::number << endl;

}