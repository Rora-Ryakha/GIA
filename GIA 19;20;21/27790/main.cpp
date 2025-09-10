#include <iostream>

using namespace std;

int M[100][100] = {};

int F(int n, int m) {
    if ((n + m) > 61) return 0;
    if (M[n][m]) return M[n][m];
    if (F(n + 1, m) == 0 || F(n, m + 1) == 0 || F(n * 2, m) == 0 || F(n, m * 2) == 0) return M[n][m] = 1;
    //if (F(n + 1, m) == 1 || F(n, m + 1) == 1 || F(n * 2, m) == 1 || F(n, m * 2) == 1) return M[n][m] = 2;
    if (F(n + 1, m) == 1 && F(n, m + 1) == 1 && F(n * 2, m) == 1 && F(n, m * 2) == 1) return M[n][m] = 2;
    if (F(n + 1, m) == 2 || F(n, m + 1) == 2 || F(n * 2, m) == 2 || F(n, m * 2) == 2) return M[n][m] = 3;
    if ((F(n + 1, m) == 1 || F(n + 1, m) == 3) && (F(n, m + 1) == 1 || F(n, m + 1) == 3) && (F(n * 2, m) == 1 || F(n * 2, m) == 3) && (F(n, m * 2) == 1 || F(n, m * 2) == 3)) return M[n][m] = 4;
    return M[n][m] = 5;
}

int main()
{
    for (int s = 1; s <= 51; s++) {
        cout << s << "-" << F(10, s) << " ";
    }
    return 0;
}
