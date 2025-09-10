#include <iostream>

using namespace std;

int main()
{
    int mn = 10000000;
    for (int la = -100; la <= 100; la++) {
        for (int ra = -100; ra <= 100; ra++){
            int f = 1;
            for (int x = -100; x <= 100; x++) {
                if (((!(x >= la && x <= ra)) <= (((x >= 17 && x <= 40) && (x >= 20 && x <= 57)) <= (x >= la && x <= ra))) == 0) {
                    f = 0;
                    break;
                }
            }
            if (f == 1) {
                if (ra - la < mn) mn = ra - la;
            }
        }
    }
    cout << mn << endl;
    return 0;
}
