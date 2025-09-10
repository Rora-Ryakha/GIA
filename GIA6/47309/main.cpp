#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int k = 0;
    for(int x = -50; x <= 50; x++) {
        for (int y = -50; y <= 50; y++) {
            if (y < 0 && y > (sqrt(3)/3)*(x - 8) && y > -4 && y < (sqrt(3)/3) * x) k++;
        }
    }
    cout << k << endl;
    return 0;
}
