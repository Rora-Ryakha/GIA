#include <iostream>

using namespace std;

int main()
{
    for (int a = 1; a < 5000; a++) {
        int f = 1;
        for (int x = 0; x < 5000; x++) {
            for (int y = 0; y < 5000; y++) {
                if((((x + 3 * y) > a) || (y < 30) || (x < 30)) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f == 0) break;
        }
        if (f) cout << a << endl;
    }
    return 0;
}
