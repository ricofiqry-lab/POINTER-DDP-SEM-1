#include <iostream>
using namespace std;

int main() {
    int x;
    int *p = &x;

    cin >> *p;
    cout << x;
    return 0;
}

