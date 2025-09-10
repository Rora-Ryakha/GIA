#include <iostream>

using namespace std;

int main()
{
    int M[41] = {}; M[1] = 1;
    for (int i = 2; i <= 40; i++) {
        if(i == 14) continue;
        if (i <= 12) {
            if (i - 1 >= 1) M[i] = M[i] + M[i - 1];
            if(i % 2 == 0 && i / 2 >= 1) M[i] = M[i] + M[i/2];
            if(i % 3 == 0 && i/3 >= 1) M[i] = M[i] + M[i/3];
        }
        else {
            if(i - 1 >= 12) M[i] = M[i] + M[i-1];
            if(i % 2 == 0 && i/2 >= 12) M[i] += M[i/2];
            if(i % 3 == 0 && i/3 >= 12) M[i] += M[i/3];
        }
    }
    cout << M[40] << endl;
    return 0;
}
