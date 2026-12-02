#include<iostream>
using namespace std;


class Calculator {
    int a;
    int b;

    int add(int a, int b) {
        return a + b;
    }

    int multiple(int a, int b) {
        return a * b;
    }
public:
    void input() {
        cout << "Enter the a value: ";
        cin >> a;

        cout << "Enter the b value: ";
        cin >> b;
    }


    void display() {
        cout << "Addition: " << add(a,b) << endl;
        cout << "Multiplication: " << multiple(a,b) << endl;
    }
};
int main() {
    Calculator c;
    c.input();
    c.display();
    return 0;
}
