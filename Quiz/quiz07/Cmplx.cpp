#include "Cmplx.h"

// 입력 연산자
istream &operator>>(istream &in, Cmplx &c) {
    in >> c.real >> c.imagin;
    return in;
}

// 출력 연산자
ostream &operator<<(ostream &out, const Cmplx &c) {
    out << fixed << setprecision(2);
    out << "(" << c.real;
    if (c.imagin >= 0)
        out << " + " << c.imagin << "i)";
    else
        out << " - " << -c.imagin << "i)";
    return out;
}

// 생성자
Cmplx::Cmplx(double real, double imagin) {
    this->real = real;
    this->imagin = imagin;
}

// 덧셈
const Cmplx Cmplx::operator+(const Cmplx &c) {
    return Cmplx(real + c.real, imagin + c.imagin);
}

// 뺄셈
const Cmplx Cmplx::operator-(const Cmplx &c) {
    return Cmplx(real - c.real, imagin - c.imagin);
}

// 곱셈
const Cmplx Cmplx::operator*(const Cmplx &c) {
    return Cmplx(real * c.real - imagin * c.imagin,
                 real * c.imagin + imagin * c.real);
}

// 나눗셈
const Cmplx Cmplx::operator/(const Cmplx &c) {
    double denom = c.real * c.real + c.imagin * c.imagin;
    return Cmplx((real * c.real + imagin * c.imagin) / denom,
                 (imagin * c.real - real * c.imagin) / denom);
}

// 대입
const Cmplx Cmplx::operator=(const Cmplx &c) {
    real = c.real;
    imagin = c.imagin;
    return *this;
}

// 켤레복소수 (conjugate)
const Cmplx Cmplx::operator~() {
    return Cmplx(real, -imagin);
}
