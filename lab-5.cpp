// COMSC-210 | Lab 5 | Andrei Buchatskiy
// IDE used : Visual Studio Code

#include <iostream>
using namespace std;

// Rerwite the function prototype to use pointers now, instead of references
int swap(int*, int*);

int main() {

    int x = 5, y = 10;
    // Create the pointer variables
    int *xptr = &x;
    int *yptr = &y;
    cout << "x = " << *xptr << "  | y = " << *yptr << endl;

    cout << "Swapping...\n";
    
    // Call using pointers
    int sum = swap(xptr, yptr);
    cout << "x = " << *xptr << " | y = " << *yptr << endl;
    cout << "sum = " << sum << endl;
    return 0;
}

// Define swap function using pointers 
int swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    return *a + *b;
}