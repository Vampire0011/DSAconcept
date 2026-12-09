//area and perimeter of rectangle using structure and function
#include <iostream>
using namespace std;
 
struct rectangle {
    int length;
    int breadth;
};

int area(struct rectangle r) {
    return r.length * r.breadth;
}

int perimeter(struct rectangle r) {
    return 2 * (r.length + r.breadth);  
}

int main() {
    struct rectangle r = {0, 0};

    cout << "Enter length and breadth of rectangle: ";
    cin >> r.length >> r.breadth;

    cout << "Area: " << area(r) << endl;
    cout << "Perimeter: " << perimeter(r) << endl;

    return 0;
}