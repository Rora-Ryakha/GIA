#include <iostream>

using namespace std;

int main()
{
    for (int a = 1; a <= 10000; a++) {
        int f = 1;
        for (int x = 1; x <= 1000; x++) {
            if ((((x % 13 == 0) <= !(x >= 40 && x <= 60)) || (a < x + 20)) == 0) {
                f = 0;
                break;
            }
        }
        if (f) cout << a << endl;
    }
    return 0;
}
