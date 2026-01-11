#include <iostream>
using namespace std;

int main() {
    int a[4] = {2,3,4,5};
    int *p = a, count=0;

    for(int i=0;i<4;i++)
        if(*(p+i)%2==0) count++;

    cout << count;
    return 0;
}

