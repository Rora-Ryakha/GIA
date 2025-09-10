#include <iostream>
#include <cmath>

using namespace std;

int F(int n) {
    int k = 0;
    if (n == int(sqrt(n) * sqrt(n))) k += 1;
    for (int i = 1; i < sqrt(n); i++) {
        if (n % i == 0) k += 2;
    }
    return k;
}

int main()
{
    int mx = 0;
    int f = 0;
    for (int i = 120115; i <= 120200; i ++) {
        int s = F(i);
        f = 0;
        if (s >= mx) {
            mx = s;
            f = 1;
        }
        if (f) cout << i << " " << s << endl;
    }
    return 0;
}
