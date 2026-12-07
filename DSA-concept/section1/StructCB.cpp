//structure callby value and reference i guess
#include <iostream>
using namespace std;

struct rectangle {
    int length;
    int breadth;
};  
void fun(struct rectangle r) { // Call by value
    r.length = 355 ;
    r.breadth = 43742;
    cout << " Length: " << r.length << ", Breadth: " << r.breadth << endl;
}
int main(){
    struct rectangle r = {10,5};

     fun(r);

    cout << "Length: " << r.length << ", Breadth: " << r.breadth << endl;
    
}