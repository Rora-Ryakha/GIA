#include <iostream>

using namespace std;

int main()
{
    int mx = 0;
    int k = 0;
    int n = 5000;
    int M[n];
    for (int i = 0; i < n; i++) {
        cin >> M[i];
    }
    for (int i = 0; i < n - 1; i++) {
        if ((M[i] % 3 == 0) || (M[i + 1] % 3 == 0)) {
            k++;
            if (M[i] + M[i + 1] > mx) mx = M[i] + M[i + 1];
        }
    }
    cout << k << " " << mx << endl;
    return 0;
}
