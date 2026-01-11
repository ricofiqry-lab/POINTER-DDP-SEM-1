#include <iostream>
using namespace std;

int main() {
    int a[3];
    int *p = a;

    for(int i=0;i<3;i++)
        cin >> *(p+i);

    for(int i=0;i<3;i++)
        cout << *(p+i) << " ";
    return 0;
}

