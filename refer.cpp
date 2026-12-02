#include <iostream>
using namespace std;

int main(){
    int a =  10;
    int &r = a; //reference can't be changed after declaring 
     //r=25 it will change the value of both a and r to 25 
     // we cant declare another reference to give different value to r like r=b ❌
    int  b = 30;
    r=b; // this will change the value of a to 30 as r is reference to a

    cout << a << endl << r << endl;

    return 0;
}