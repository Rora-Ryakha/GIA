#include <iostream>
#include <cmath>
#include <set>

using namespace std;

int F(int n) {
    set <int> M;
    for (int d = 1; d < int(sqrt(n)) + 1; d++) {
        if (M.size() > 5) break;
        if (n % d == 0) {
            if (d % 2 != 0) M.insert(d);
            if ((n / d) % 2 != 0) M.insert(int(n / d));
        }
    }
    return M.size();
}

int main()
{
    for (int i = 35000000; i <= 40000000; i++) {
        if (F(i) == 5) cout << i << endl;
    }
    return 0;
}
