#include <iostream>
using namespace std;

int main() {
    int a[3] = {1,2,3};
    int *p = a, sum = 0;

    for(int i=0;i<3;i++)
        sum += *(p+i);

    cout << sum;
    return 0;
}

