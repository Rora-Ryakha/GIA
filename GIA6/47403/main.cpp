#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int k = 0;
    for (int x = -50; x <= 50; x++) {
        for (int y = -50; y <= 50; y++) {
            if (y > 0 && y < (sqrt(3) * x) && y < 4*sqrt(3) && y > (sqrt(3)) * (x - 8)) k++;
        }
    }
    cout << 121 - k << endl;
    return 0;
}
