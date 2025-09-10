#include <bits/stdc++.h>

using namespace std;

int main()
{
    int mx = 0;
    int high = 0;
    for (int i = 568023; i <= 569230; i++) {
        vector <int> v;
        for (int j = 1; j <= sqrt(i); j++) {
            if (i % j == 0) {
                v.push_back(j);
                if (i / j != j) v.push_back(i/j);
            }
        }
        if (v.size() > mx) {
            mx = v.size();
            high = i;
        }
    }
    cout << high << " " << mx << endl;
    return 0;
}
