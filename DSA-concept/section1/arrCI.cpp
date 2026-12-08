//creating and initializing of an array inside function 
#include <iostream>

using namespace std;

int * fun(int s) {
    int *p;
    p = new int[s]; //creating an array with dynamic memory allocation of size s
    for(int i=0; i<s; i++)
        p[i] = i+1;
    return p; // Return the pointer to the array
}
int main() {
    int size = 5;
    int *ptr;
    ptr = fun(size); // Call the function to create and initialize the array
    for(int i=0; i<size; i++)
        cout << ptr[i] << " "; // Print the elements of the array
    return 0;
}