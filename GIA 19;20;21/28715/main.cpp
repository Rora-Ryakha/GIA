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
        if (((((G(F(S)) < 29) && (F(G(F(S))) >= 29)) || ((G(F(S)) < 29) && (G(G(F(S))) >= 29))) || (((G(G(S)) < 29) && (F(G(G(S))) >= 29)) || ((G(G(S)) < 29) && (G(G(G(S))) >= 29)))) == 1) {
            cout << S << endl;
        }
    }
    return 0;
}
