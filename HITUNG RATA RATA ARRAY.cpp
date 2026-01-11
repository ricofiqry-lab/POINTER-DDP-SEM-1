#include <iostream>
using namespace std;

int main() {
    int a[3] = {4,6,8};
    int *p = a;
    float rata = 0;

    for(int i=0;i<3;i++)
        rata += *(p+i);

    cout << rata/3;
    return 0;
}

