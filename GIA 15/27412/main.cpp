#include <iostream>

using namespace std;

int main()
{
    for (int a = 1; a < 10000; a++) {
        int f = 1;
        for (int x = 1; x < 500; x++) {
            if ((((x % a) != 0) <= (((x % 6) == 0) <= ((x % 9) != 0))) == 0) {
                f = 0;
                break;
            }
        }
        if(f == 1) cout << a << endl;
    }
    return 0;
}
