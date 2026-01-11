#include <iostream>
using namespace std;

int main() {
    int a = 3, b = 7;
    int *p1 = &a, *p2 = &b;
    int temp;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    cout << a << " " << b;
    return 0;
}

