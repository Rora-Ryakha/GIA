#include <iostream>

using namespace std;

int main()
{
    int mx = 0, k = 0, n = 5541, sm = 0, kall = 0;
    int M[n];
    for (int i = 0; i < n; i++) cin >> M[i];
    for (int i = 0; i < n; i++) {
        if (M[i] % 2 == 0) {
            kall++;
            sm += M[i];
        }
    }
    for (int i = 0; i < n - 1; i++) {
        if ((M[i] % 3 == 0) || (M[i + 1] % 3 == 0)) {
            if ((M[i] * kall < sm) || (M[i + 1] * kall < sm)) {
                k++;
                if (M[i] + M[i + 1] > mx) mx = M[i] + M[i + 1];
            }
        }
    }
    cout << k << " " << mx << endl;
    return 0;
}
