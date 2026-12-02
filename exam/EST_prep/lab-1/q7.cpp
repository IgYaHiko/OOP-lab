#include<iostream>
using namespace std;

class Rectangle {
public:
    int length;
    int breadth;

    Rectangle(int len, int bre) {
        this->length = len;
        this->breadth = bre;
    }

    int area() {
        return length * breadth;
    }
};

int main() {
    Rectangle r(10,5);
    int ans = r.area();
    cout << ans;
    return 0;
}