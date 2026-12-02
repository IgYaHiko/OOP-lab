#include<iostream>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    void set() {
       
        cout << "Enter real part: ";
        cin >> real;
        cout << endl;
        cout <<  "Enter imaginary part: ";
        cin >> imaginary;
    }

    Complex sum(Complex c) {
        Complex res;

        res.real = real + c.real;
        res.imaginary = imaginary + c.imaginary;

        return res;
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }



};
int main() {
    Complex c1,c2, c3;
    cout << "Enter first complex number:" << endl;
    c1.set();

    cout << "Enter second complex number:" << endl;
    c2.set();

    c3 = c1.sum(c2);
    
    cout << "\nFirst Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    cout << "Sum: ";
    c3.display();

    return 0;
}