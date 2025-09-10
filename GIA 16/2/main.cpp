#include <iostream>

using namespace std;

int G(int);

int F(int n) {
    if (n == 1) return 1;
    else {
        if (n >= 2) {
            return F(n - 1) - G(n - 1);
        }
    }
}

int G(int n) {
    if (n == 1) return 1;
    else {
        if (n >= 2) return F(n - 1) + G(n - 1);
    }
}

int main()
{
    cout << F(5) << " " << G(5) << endl;
    return 0;
}
