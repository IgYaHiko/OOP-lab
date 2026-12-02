#include<iostream>
using namespace std;

class Box {
public:
    int length; 
    int width; 
    int height;
    
    Box() {
        length = 1;
        width = 1;
        height = 1;

        int v = 1;
    }

    Box(int l, int w, int h) {
        this->length = l;
        this->width = w;
        this->height = h;
    }
    int vol() {
        int V = length * width * height;
        return V;
    }

    void dis() {
        cout << "len:" << length << endl;
        cout << "Width: " << width << endl;
        cout << "height: " << height << endl;
        
    }

};

int main() {
    Box b1, b2(10,10,10);
    int v1 = b1.vol();
    
    b1.dis();
    cout << endl;
    cout << "v1: " << v1;
    int v2 = b2.vol();
    
    b2.dis();
    cout << endl;
     cout << "v2: " << v2;

    return 0;
}