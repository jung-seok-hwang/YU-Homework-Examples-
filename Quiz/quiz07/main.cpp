/** main.cpp (1) */
#include <iostream>
#include <fstream>
#include <string>
#include "Cmplx.h"
using namespace std;

int main() {
    ifstream fin;
    fin.open("../Quiz/quiz07/cmplx_data.txt");
    if (fin.fail()) {
        cout << "Error in opening cmplx_data.txt file !!" << endl;
        exit(-1);
    }
    Cmplx c1, c2, c3, c4, c5, c6, c7;

    fin >> c1 >> c2;

    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;
    c3 = c1 + c2;
    cout << "c3 = c1 + c2 = " << c3 << endl;

    c4 = c1 - c2;
    cout << "c4 = c1 - c2 = " << c4 << endl;

    c5 = c1 * c2;
    cout << "c5 = c1 * c2 = " << c5 << endl;

    c6 = c1 / c2;
    cout << "c6 = c1 / c2 = " << c6 << endl;

    c7 = ~c1;
    cout << "c7 = -c1 = " << c7 << endl;

    fin.close();
    return 0;
}
