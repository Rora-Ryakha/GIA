#include <iostream>

using namespace std;

int main()
{
    int mx3 = 0, k = 0, n = 5000, mx = 0;
    int M[n];
    for (int i = 0; i < n; i++) cin >> M[i];
    for (int i = 0; i < n; i++) {
        if (abs(M[i]) % 10 == 3) {
            if (M[i] > mx3) mx3 = M[i];
        }
    }
    for (int i = 0; i < n - 1; i++) {
        if ((abs(M[i]) % 10 == 3) ^ (abs(M[i + 1]) % 10 == 3)) {
            if ((M[i] * M[i] + M[i + 1] * M[i + 1]) >= mx3 * mx3) {
                k++;
                if ((M[i] * M[i] + M[i + 1] * M[i + 1]) > mx) mx = M[i] * M[i] + M[i + 1] * M[i + 1];
            }
        }
    }
    cout << k << " " << mx << endl;
    return 0;
}
