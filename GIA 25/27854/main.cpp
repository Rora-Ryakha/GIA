#include <iostream>
#include <cmath>

using namespace std;

int F(int n) {
    int M[4];
    int k = 0;
    if((int)sqrt(n) * (int)sqrt(n) == n) {
        M[k] = (int)sqrt(n);
        k++;
        for (int i = 0; i < sqrt(n); i += 2) {
            if ((n % i) == 0) {
                M[k] = i;
                k++;
                M[k] = n / i;
                k++;
            }
        }
    }
    else {
        for (int i = 0; i < sqrt(n); i += 2) {
            if((n % i) == 0) {
                M[k] = i;
                k++;
                M[k] = n / i;
                k++;
            }
        }
    }
    if (k == 4) return M;
    else return 0;
}

int main()
{
    for (int i = 2; i <= 16; i++) {
        cout << F(i) << endl;
    }
    return 0;
}
