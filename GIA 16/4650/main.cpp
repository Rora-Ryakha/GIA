#include <iostream>

using namespace std;

int F(int n) {
    if (n == 1) return 0;
    if (n == 2 || n == 3) return 1;
    if (n > 3) return F(n - 3) + F(n - 2) + F(n - 1);
    return -1;
}

int main()
{
    for (int i = 1; i < 11; i++) cout << i - 1 << " " << F(i) << endl;
    return 0;
}
