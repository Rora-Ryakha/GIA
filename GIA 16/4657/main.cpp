#include <iostream>

using namespace std;

int F(int);

int G(int n) {
    if (n == 1) return 1;
    if (n > 1) return F(n - 1) + 2*n;
}

int F(int n) {
    if (n == 1) return 1;
    if (n > 1) return 2*G(n - 1) + 5*n;
}

int main()
{
    cout << F(4) + G(4) << endl;
    return 0;
}
