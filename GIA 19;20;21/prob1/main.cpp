#include <iostream>

using namespace std;

int M[150];

int F(int n) {
    if (n > 77) return M[n] = 0;
    if (M[n]) return M[n];
    if (F(n + 1) == 0 || F(n + 4) == 0 || F(n * 2) == 0) return M[n] = 1;
    if (F(n + 1) == 1 && F(n + 4) == 1 && F(n * 2) == 1) return M[n] = 2;
    if (F(n + 1) == 2 || F(n + 4) == 2 || F(n * 2) == 2) return M[n] = 3;
    if ((F(n + 1) == 3 || F(n + 1) == 1) && (F(n + 4) == 3 || F(n + 4) == 1) && (F(n * 2) == 3 || F(n * 2) == 1)) return M[n] = 4;
    return M[n] = 5;
}

int main()
{
    for (int n = 1; n <= 77; n++) cout << n << "-" << F(n) << " ";
    return 0;
}
