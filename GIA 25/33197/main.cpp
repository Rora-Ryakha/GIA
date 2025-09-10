#include <iostream>
#include <set>
#include <cmath>

using namespace std;

int F(int n) {
    set <int> S;
    for (int d = 1; d < int(sqrt(n)) + 1; d++) {
        if (n % d == 0) {
            if (abs(d - (n / d)) <= 100) S.insert(abs(d - (n / d)));
        }
    }
    return S.size();
}

int main()
{
    for (int i = 1000000; i <= 2000000; i++) {
        if (F(i) >= 3) cout << i << endl;
    }
    return 0;
}
