#include <iostream>

using namespace std;

int main()
{
    //M = 842x59, N = 8x7259
    for (int A = 1; 1; A++) {
        for (int x = 0; x <= 8; x++) {
            int m = (((8 * 9 + 4) * 9 + 2) * 9 + x) * 9 + 5;
            int n = (((8 * 9 + x) * 9 + 7) * 9 + 2) * 9 + 5;
            if ((m + A) % n == 0) {
                cout << A <<endl;
                return 0;
            }
        }
    }
    return 0;
}
