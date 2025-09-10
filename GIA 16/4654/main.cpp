#include <iostream>

using namespace std;

int F (int n) {
    if (n == 1) return 1;
    if (n == 2) return 1;
    if (n == 3) return 1;
    if (n > 3) return F(n - 3) + F(n - 2);
}

int main()
{
    cout << F(10)<< endl;
    return 0;
}
