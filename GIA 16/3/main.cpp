#include <iostream>

using namespace std;

char M[1000000000];

int F(int n) {
    if (n == 0) return 0;
    if (M[n]) return M[n];
    if ((n > 0) && ((n % 2) == 0)) return M[n] = F(n/2);
    else {
        if ((n % 2) != 0) return M[n] = 1 + F(n - 1);
    }
}

int main()
{
    int k = 0;
    for (int n = 1; n < 1'000'000'000; n++) {
        if (F(n) == 2) k++;
    }
    cout << k << endl;
    return 0;
}
