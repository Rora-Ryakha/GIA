#include <iostream>

using namespace std;

int F(int n) {
    int k = 0;
    for (int i = 2; i <= n/2; i++) {
        if (n % i == 0) k += 1;
    }
    return k;
}

int main()
{
    for (int i = 210235; i <= 210300; i++) {
        if(F(i) == 4) {
            for (int j = 2; j <= i/2; j++) {
                if (i % j == 0) cout << j << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
