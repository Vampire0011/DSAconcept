//area and perimeter of rectangle using class
#include <iostream>
using namespace std;

class rectangle {
    private:
       int length;
       int breadth;

    public:
    
    rectangle(int l, int b) 
    {
        length = l;
        breadth = b;
    }

    int area() {
        return length * breadth;
    }

    int perimeter() {
        return 2 * (length + breadth);
    }

   int  getLength() {
        return length;
    }

    int getBreadth() {
        return breadth;
    }
};

int main() {
    int l, b;
    cout << "Enter length and breadth of rectangle: ";
    cin >> l >> b;

    rectangle rect(l, b);

    cout << "Area of rectangle: " << rect.area() << endl;
    cout << "Perimeter of rectangle: " << rect.perimeter() << endl;

    return 0;
}