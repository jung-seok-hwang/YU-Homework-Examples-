#ifndef CMPLX_H
#define CMPLX_H

#include <iomanip>
using namespace std;


class Cmplx {
    friend istream& operator>> (istream&, Cmplx&);
    friend ostream& operator<< (ostream&, const Cmplx&);
public:
    Cmplx(double real = 0.0, double imagin = 0.0);
    const Cmplx operator+(const Cmplx&);
    const Cmplx operator-(const Cmplx&);
    const Cmplx operator*(const Cmplx&);
    const Cmplx operator/(const Cmplx&);
    const Cmplx operator=(const Cmplx&);
    const Cmplx operator~();

private:
    double real;
    double imagin;
};

#endif