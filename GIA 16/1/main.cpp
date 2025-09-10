#include <iostream>

using namespace std;

int F(int n){
    if (n == 1) return 1;
    else {
        if (n > 1){
            return F(n - 1) + n;
        }
    }
}

int main()
{
    cout << F(40) << endl;
    return 0;
}
