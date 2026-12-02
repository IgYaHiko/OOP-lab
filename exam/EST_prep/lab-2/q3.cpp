#include<iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Con called" << endl;
    }
    ~Demo() {
        cout << "Des Called" << endl;
     }
};


int main() {
    Demo d1,d2;
    return 0;
}