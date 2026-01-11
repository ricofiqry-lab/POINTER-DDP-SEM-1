#include <iostream>
using namespace std;

int main() {
    int a[3] = {1,2,3};
    int *p = a;

    for(int i=2;i>=0;i--)
        cout << *(p+i) << " ";
    return 0;
}

