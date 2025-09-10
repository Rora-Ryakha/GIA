#include <iostream>

using namespace std;

int main()
{
    int mn = 1e8;
    for (int a1 = -100; a1 < 100; a1++) {
        for (int a2 = -99; a2 <= 100; a2++) {
            int f = 1;
            for (int x = -100; x <= 100; x++) {
                if (((x >= 17 && x <= 58) <= ((!(x >= 29 && x <= 80) && !(x >= a1 && x <= a2)) <= !(x >= 17 && x <= 58))) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f == 1 && abs(a2 - a1) + 1 < mn) mn = abs(a2 - a1) + 1;
        }
    }
    cout << mn << endl;
    return 0;
}
