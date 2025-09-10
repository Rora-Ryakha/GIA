#include <iostream>
#include <set>
#include <cmath>

using namespace std;

int F(int n) {
    set <int> S;
    for (int d = 2; d < int(sqrt(n)) + 1; d++) {
        if (n % d == 0) {
            if (d % 2 == 0) S.insert(d);
            if ((n / d) % 2 == 0) S.insert(n / d);
        }
    }
    return S;
}

int main()
{
    for (int i = 95632; i <= 95700; i++) {
        s = F(i);
        if (s.size() == 6) cout << i << " " << s << endl;
    }
    return 0;
}
