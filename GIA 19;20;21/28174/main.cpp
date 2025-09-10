#include <iostream>

using namespace std;

int F(int S) {
    return S + 1;
}

int G(int S) {
    return S * 2;
}

int main()
{
    for (int S = 1; S <= 28; S++) {
        if (((F(F(S)) >= 29) || (F(G(S)) >= 29) || (G(F(S)) >= 29) || (G(G(S)) >= 29)) == 1) {
            cout << S << endl;
            break;
        }
    }
    return 0;
}
