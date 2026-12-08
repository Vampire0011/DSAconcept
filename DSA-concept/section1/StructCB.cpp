//structure callby value and reference i guess
#include <iostream>
using namespace std;

struct rectangle {
    int length;
    int breadth;
};  
// void fun(struct rectangle r) { // Call by value and for reference 
//     //reference we use &r for passing
//     r.length = 355 ;
//     r.breadth = 43742;
//     cout << " Length: " << r.length << ", Breadth: " << r.breadth << endl;

    void fun(struct rectangle *p) { // Call by value and for reference 
    //reference we use &r for passing
    p->length = 355 ;
    p->breadth = 43742;
    cout << " Length: " << p->length << ", Breadth: " << p->breadth << endl;
}
int main(){
    struct rectangle r = {10,5};

     fun(&r);

    cout << "Length: " << r.length << ", Breadth: " << r.breadth << endl;
    
}