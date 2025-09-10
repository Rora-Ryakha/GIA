#include <bits/stdc++.h>

using namespace std;

int main()
{
    for (int i = 123456789; i <= 223456789; i++) {
        if (int(sqrt(i)) * sqrt(i) != i) continue;
        vector <int> v;
        for (int d = 2; d <= sqrt(i); d++) {
            if (i % d == 0) {
                v.push_back(d);
                if (i / d != d) v.push_back(i / d);
            }
        }
        if (v.size() == 3) {
            sort(v.begin(), v.end());
            cout << i << " " << v[2] << endl;
        }
    }
    return 0;
}
