// C++: Demonstrating static typing and scope
#include <iostream>
using namespace std;

int x = 10;

int outer() {
    int y = 20;
    auto inner = [&y]() {
        y += 5;
        return y;
    };
    return inner();
}

int main() {
    cout << "Result: " << outer() << endl;
    cout << "Global x: " << x << endl;
    return 0;
}
