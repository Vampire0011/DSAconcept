//template class example
#include <iostream>
using namespace std;

template <class T>
class xyz {
private:
    T a;
    T b;

public:
    xyz(T x, T y) {
        a = x;
        b = y;
    }

    T add() {
        return a + b;
    }

    T sub() {
        return a - b;
    }
};

int main() {
    xyz<int> x(10, 5);
    cout << "Addition: " << x.add() << endl;
    cout << "Subtraction: " << x.sub() << endl;

    xyz<float> y(10.5, 5.5);
    cout << "Addition: " << y.add() << endl;
    cout << "Subtraction: " << y.sub() << endl;

    return 0;
}