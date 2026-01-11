#include <iostream>
using namespace std;

int main() {
    int x = 1;
    int *p = &x;

    for(int i=0;i<5;i++)
        cout << (*p)++ << " ";
    return 0;
}

