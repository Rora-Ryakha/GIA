#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int k = 0;
    for(double x = -50; x < 50; x++) {
        for (double y = -50; y < 50; y++) {
            if (y > 0 && y < 4 * sqrt(3) && y < sqrt(3) * x && y > sqrt(3) * x - (8 * sqrt(3))) k++;
        }
    }
    cout << 11 * 11 - k << endl;
    return 0;
}
