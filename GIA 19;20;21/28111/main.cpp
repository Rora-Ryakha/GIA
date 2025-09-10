#include <iostream>

using namespace std;

int M[100] = {};

int F(int n) {
    if (n > 31) return 0;
    if (M[n]) return M[n];
    if (F(n + 1) == 0 || F(3 * n + 1) == 0) return M[n] = 1;
    //if (F(n + 1) == 1 || F(3 * n + 1) == 1) return M[n] = 2;
    if(F(n + 1) == 1 && F(3 * n + 1) == 1) return M[n] = 2;
    if (F(n + 1) == 2 || F(3 * n + 1) == 2) return M[n] = 3;
    if ((F(n + 1) == 3 || F(n + 1) == 1) && (F(n * 3 + 1) == 3 || F(n * 3 + 1) == 1)) return M[n] = 4;
    return M[n] = 5;
}

int main()
{
    for (int s = 1; s <= 31; s++) {
        cout << s << "-" << F(s) << " ";
    }
    return 0;
}
