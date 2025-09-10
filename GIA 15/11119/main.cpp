#include <iostream>

using namespace std;

int main()
{
    int mn = 1000000;
    for (int a1 = 0; a1 < 998; a1++) {
        for (int a2 = 2; a2 < 1000; a2 ++) {
            int f = 1;
            for (int x = -1000; x < 1000; x++) {
                if ((!(x >= a1 && x <= a2) <= ((x >= 20 && x <= 50) <= !(x >= 30 && x <= 65))) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f) {
                if (a2 - a1 < mn) mn = a2 - a1;
            }
        }
    }
    cout << mn << endl;
    return 0;
}
