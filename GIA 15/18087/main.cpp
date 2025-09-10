#include <iostream>

using namespace std;

int main()
{
    for(int a = 0; a <= 100000; a++) {
        int f = 1;
        for (double x = -100; x <= 100; x += 0.1) {
            for (double y = -100; y <= 100; y+= 0.1) {
                if (((y + 2*x < a) || (x > 15) || (y > 30)) == 0) {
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
