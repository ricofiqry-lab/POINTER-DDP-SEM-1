#include <iostream>
using namespace std;

void ubah(int *p) {
    *p = 100;
}

int main() {
    int x = 5;
    ubah(&x);
    cout << x;
    return 0;
}

