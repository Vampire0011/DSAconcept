#include <iostream>
using namespace std;
//pass by value
int add(int a, int b) {
    int c = a + b;
    return c;
}

int main() {
    int x = 10;
    int y = 20;
    int z = add(x, y);
    cout << "Sum: " << z << endl;
    return 0;
}