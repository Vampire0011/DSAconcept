//Returning a structure by an address
#include <iostream>
using namespace std;

struct rectangle {
    int length;
    int breadth;
};

struct rectangle *fun()
{
    struct rectangle *p;
    p =(struct rectangle*)malloc(sizeof(struct rectangle)); //creating an array with dynamic memory allocation of size s
    
    p->length = 100;
    p->breadth = 50;
    
    return p;

}
void fun1 (){

}
int main() {
 struct rectangle *ptr = fun();

 
    cout << "Length: " << ptr->length << ", Breadth: " << ptr->breadth << endl;
    
    return 0;
}