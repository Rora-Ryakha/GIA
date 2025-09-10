#include <iostream>

using namespace std;

int F(int n) {
    if (n == 0) return 0;
    if (n > 0 && n % 2 == 0) return F(n / 2);
    if (n > 0 && n % 2 != 0) return F(n - 1) + 1;
}

int main()
{
    for (int i = 0; i < 10000000; i++) {
        if (F(i) == 11) {
            cout << i << endl;
            break;
        }
    }
    return 0;
}
