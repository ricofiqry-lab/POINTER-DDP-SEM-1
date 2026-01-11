#include <iostream>
using namespace std;

int main() {
    int a = 4, b = 6;
    int *p1 = &a, *p2 = &b;

    cout << *p1 + *p2;
    return 0;
}

