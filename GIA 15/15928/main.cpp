#include <iostream>

using namespace std;

int main()
{
    double mx = 0;
    for(double la = -10; la < 10; la += 0.1) {
        for (double ra = la + 1; ra <= 10; ra += 0.1) {
            int f = 1;
            for (double x = -10; x <= 10; x += 0.1) {
                for(double y = -10; y <= 10; y += 0.1) {
                    if((((x >= la && x <= ra) <= (x*x <= 81)) && ((y * y <= 36) <= (y <= ra && y >= la))) == 0) {
                        f = 0;
                        break;
                    }
                }
                if (f == 0) break;
            }
            if (f == 1 && (ra - la) > mx) mx = ra - la;
        }
    }
    cout << mx << endl;
    return 0;
}
