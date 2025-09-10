#include <iostream>

using namespace std;

int M[100] = {};

int F(int n) {
    if (n > 42) return 0;
    if (M[n]) return M[n];
    if (F(n + 1) == 0 || F(n + 2) == 0 || F(n * 2) == 0) return M[n] = 1;
    //if (F(n + 1) == 1 || F(n + 2) == 1 || F(n * 2) == 1) return M[n] = 2;
    if (F(n + 1) == 1 && F(n + 2) == 1 && F(n * 2) == 1) return M[n] = 2;
    if (F(n + 1) == 2 || F(n + 2) == 2 || F(n * 2) == 2) return M[n] = 3;
    if ((F(n + 1) == 3 || F(n + 1) == 1) && (F(n + 2) == 3 || F(n + 2) == 1) && (F(n * 2) == 3 || F(n * 2) == 1)) return M[n] = 4;
    return M[n] = 5;
}

int main()
{
    for (int i = 1; i < 43; i++) {
        cout << i << "-" << F(i) << " ";
    }
    return 0;
}
