// C++: Manual allocation and deallocation
#include <iostream>
using namespace std;

int main() {
    int* ptr = new int(42); // dynamically allocate memory
    cout << "Value: " << *ptr << endl;

    delete ptr; // free memory

    // Uncommenting next line causes undefined behavior (dangling pointer)
    // cout << *ptr << endl;

    return 0;
}
