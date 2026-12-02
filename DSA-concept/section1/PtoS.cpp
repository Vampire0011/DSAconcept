#include <iostream>
#include <stdio.h>
#include <stdlib.h>
using namespace std;

struct Rectangle{
    int length;
    int breadth;
};
int main(){
    //static stored in Stack (main memory)
    // Rectangle r={10,5};
    // cout << "Length: " << r.length << endl;
    // cout << "Breadth: " << r.breadth << endl;
    // Rectangle *p = &r; // pointer to structure

    // std::cout << "Length: " << p->length << endl;
    // cout << "Breadth: " << p->breadth << endl;
    

    //stored in Heap (dynamic memory allocation)
    Rectangle *p;
    p = (struct Rectangle *)malloc(sizeof(struct Rectangle));
    p->length = 10;
    p->breadth = 5;

    cout << "Length: " << p->length << endl;
    cout << "Breadth: " << p->breadth << endl;
    free(p);  // p points to the stack-allocated r, so it must not be freed.
    return 0;
}