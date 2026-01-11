#include <iostream>
using namespace std;

int main() {
    int a[3] = {1,2,3};
    int *p = a;

    *(p+1) = 10;
    cout << a[1];
    return 0;
}

