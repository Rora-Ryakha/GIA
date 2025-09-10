#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int k = 0;
    for (int x = -100; x <= 100; x++) {
        for(int y = -100; y <= 100; y++) {
            if (y < 0 && y > (-2*16/sqrt(2)) - 8 && x < 16/sqrt(2) && x > -8 - 16/sqrt(2) && y < x + 8 && y < -x && y > x - 32/sqrt(2) - 8 && y > -x - 32/sqrt(2) - 16) k++;
        }
    }
    cout << k << endl;
    return 0;
}
