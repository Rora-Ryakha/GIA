#include <bits/stdc++.h>

using namespace std;

int main()
{
    for (int i = 101000000; i <= 102000000; i++) {
        //Должно быть число вида 2*k*k
        if (i % 2 != 0 || i % 4 == 0) continue;
        if ((int)sqrt(i/2) * sqrt(i/2) != i / 2) continue;
        vector <int> v;
        for (int j = 1; j <= sqrt(i); j++) {
            if (i % j == 0) {
                if (j % 2 == 0) v.push_back(j);
                if ((i / j) % 2 == 0 && (i / j != j)) v.push_back(i / j);
            }
        }
        if (v.size() == 3) cout << i << endl;
    }
    return 0;
}
