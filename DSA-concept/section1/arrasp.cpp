//Array as Parameter
#include <iostream>

using namespace std;

void fun (int A[]) {  //(int *A) is also valid
    //  for(int x:A)
    // cout << " " << x; This doesnt work cause we are passing by address 
    //For loop
    A[0] = 10;

    for(int i=0; i<5; i++)
    cout << " " << A[i];

    cout<< endl << sizeof(A)/sizeof(int)<<endl;
    ;
}
int main () {
    int A[] = {1, 2, 3, 4, 5}; 
    
    fun(A);
    cout<<sizeof(A)/sizeof(int)<<endl;
    
    for(int x:A)
    cout << " " << x;
    
    
    return 0;
}
