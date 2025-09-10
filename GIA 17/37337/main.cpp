#include <iostream>

using namespace std;

int main()
{
    int k = 0, mx = 0, n = 10000, d = 160, p = 7;
    int M[n];
    for(int i = 0; i < n; i++) {
        cin >> M[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((M[i] % d != M[j] % d) && ((M[i] % p == 0) || (M[j] % p == 0))) {
                k++;
                if (M[i] + M[j] > mx) mx = M[i] + M[j];
            }
        }
    }
    cout << k << " " << mx << endl;
    return 0;
}

