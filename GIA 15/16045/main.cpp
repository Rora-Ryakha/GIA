#include <iostream>

using namespace std;

int main()
{
    for (int a = 0; a < 1000; a++) {
        int f = 1;
        for (int x = 0; x < 100; x++) {
            for (int y = 0; y < 100; y++) {
                if (((y + 2*x != 48) || (a < x) || (a < y)) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f == 0) break;
        }
        if (f == 1) cout << a << endl;
    }
    return 0;
}
