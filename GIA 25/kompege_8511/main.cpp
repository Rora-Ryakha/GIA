#include <iostream>

using namespace std;

int main()
{
    for (int i = 1200156; i <= 129915996; i++) {
        if (i % 253 == 0) cout << i << " " << i / 253 << endl;
    }
    return 0;
}
