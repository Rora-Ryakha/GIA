#include <iostream>

using namespace std;

int main()
{
    string gletters = "AEIOUYJQLX", sletters = "BCDFGHKM", alphabet = "AEIOUYJQLXBCDFGHKM";
    int k = 0;
    for (int l1 = 0; l1 < (int)alphabet.length(); l1++) {
        for (int l2 = 0; l2 < (int)alphabet.length(); l2++) {
            if (alphabet[l1] == alphabet[l2]) break;
            for (int l3 = 0; l3 < (int)alphabet.length(); l3++) {
                if (alphabet[l1] == alphabet[l3] || alphabet[l2] == alphabet[l3]) break;
                for (int l4 = 0; l4 < (int)alphabet.length(); l4++) {
                    if (alphabet[l1] == alphabet[l4] || alphabet[l2] == alphabet[l4] || alphabet[l3] == alphabet[l4]) break;
                    for (int l5 = 0; l5 < (int)alphabet.length(); l5++) {
                        if (alphabet[l1] == alphabet[l5] || alphabet[l2] == alphabet[l5] || alphabet[l3] == alphabet[l5] || alphabet[l4] == alphabet[l5]) break;
                        for (int l6 = 0; l6 < (int)alphabet.length(); l6++) {
                            if (alphabet[l1] == alphabet[l6] || alphabet[l2] == alphabet[l6] || alphabet[l3] == alphabet[l6] || alphabet[l4] == alphabet[l6] || alphabet[l5] == alphabet[l6]) break;
                            int scount = 0, gcount = 0;
                            for (int i = 0; i < (int)sletters.length(); i++) {
                                if (alphabet[l1] == sletters[i] || alphabet[l2] == sletters[i] || alphabet[l3] == sletters[i] || alphabet[l4] == sletters[i] || alphabet[l5] == sletters[i] || alphabet[l6] == sletters[i]) {
                                    scount++;
                                }
                            }
                            for (int i = 0; i < (int) gletters.length(); i++) {
                                if (alphabet[l1] == gletters[i] || alphabet[l2] == gletters[i] || alphabet[l3] == gletters[i] || alphabet[l4] == gletters[i] || alphabet[l5] == gletters[i] || alphabet[l6] == gletters[i]) gcount++;
                            }
                            if (scount <= 4 && gcount <= 2) {
                                k++;
                                cout << alphabet[l1] << alphabet[l2] << alphabet[l3] << alphabet[l4] << alphabet[l5] << alphabet[l6] << endl;
                            }
                        }
                    }
                }
            }
        }
    }
    cout << k <<endl;
    return 0;
}
