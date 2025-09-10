#include <iostream>

using namespace std;

int main()
{
    int M[21] = {}; M[1] = 1;
    for (int i = 2; i <= 20; i++) {
        if (i == 10) continue;
        if (i <= 9) {
            if (i - 1 >= 1) M[i] += M[i - 1];
            if (i % 2 == 0 && i / 2 >= 1) M[i] += M[i/2];
        }
        else {
            if (i - 1 >= 9) M[i] += M[i - 1];
            if (i % 2 == 0 && i / 2 >= 9) M[i] += M[i/2];
        }
    }
    int N[21] = {}; N[1] = 1;
    for (int i = 2; i <= 20; i++) {
        if (i == 9) continue;
        if (i <= 10) {
            if (i - 1 >= 1) N[i] += N[i - 1];
            if (i % 2 == 0 && i / 2 >= 1) N[i] += N[i/2];
        }
        else {
            if (i - 1 >= 10) N[i] += N[i - 1];
            if (i % 2 == 0 && i / 2 >= 10) N[i] += N[i/2];
        }
    }
    cout << M[20] + N[20] << endl;
    return 0;
}
