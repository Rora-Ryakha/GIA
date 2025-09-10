#include <iostream>

using namespace std;

int main()
{
    cout << "x y w z f" << endl;
    for (int x = 0; x < 2; x++) {
        for (int y = 0; y < 2; y++) {
            for (int w = 0; w < 2; w++) {
                for (int z = 0; z < 2; z++) {
                    int f = ((w <= (y == z)) && (y == (z <= x)));
                    cout << x << " " << y << " " << w << " " << z << " " << f << endl;
                }
            }
        }
    }
    return 0;
}
