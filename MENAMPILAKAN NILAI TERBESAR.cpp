#include <iostream>
using namespace std;

int main() {
    int a[3] = {3,7,5};
    int *p = a;
    int max = *p;

    for(int i=1;i<3;i++)
        if(*(p+i) > max) max = *(p+i);

    cout << max;
    return 0;
}

