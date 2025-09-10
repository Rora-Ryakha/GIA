#include <iostream>

using namespace std;

int F(int n) {
    if(n >= 2025) {
        return n;
    }
    if(n < 2025) {
        return n + 3 + F(n + 3);
    }
}

int main()
{
    cout << F(23) - F(21) << endl;
    return 0;
}
