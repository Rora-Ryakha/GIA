#include <iostream>

using namespace std;

int main()
{
    for (int a = 0; 1; a++) {
        int f = 1;
        for (int x = 0; x < 1000; x++) {
            for (int y = 0; y < 1000; y++) {
                if ((((x + 2*y) < a) || (y > x) || (x > 20)) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f == 0) break;
        }
        if (f == 1) {
            cout << a << endl;
            break;
        }
    }
    return 0;
}
