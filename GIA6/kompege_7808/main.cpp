#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int k = 0;
    for (int x = -50; x <= 50; x++) {
        for (int y = -50; y <= 50; y++) {
            if (x < 2*sqrt(3) && x > (-2) * sqrt(3) && y < (-sqrt(3)/3) * x && y < (sqrt(3)/3) * x && y > (x * sqrt(3)/3) - 8 && y > (x * (-sqrt(3)/3)) - 8) k++;
        }
    }
    cout << k << endl;
    return 0;
}
