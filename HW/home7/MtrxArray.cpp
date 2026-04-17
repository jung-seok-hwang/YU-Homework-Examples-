#include "MtrxArray.h"
#include <iomanip>

// 메모리 할당 헬퍼
void Mtrx::allocate(int r, int c) {
    n_row = r;
    n_col = c;
    dM = new double*[n_row];

    for (int i = 0; i < n_row; i++) {
        dM[i] = new double[n_col];
        for (int j = 0; j < n_col; j++) {
            dM[i][j] = 0.0;
        }
    }
}

// 메모리 해제 헬퍼
void Mtrx::deallocate() {
    if (dM != nullptr) {
        for (int i = 0; i < n_row; i++)
            delete[] dM[i];
        delete[] dM;
        dM = nullptr;
    }
}

// 기본 생성자
Mtrx::Mtrx() {
    name = "";
    n_row = 0;
    n_col = 0;
    dM = nullptr;
}

// 매개변수 생성자
Mtrx::Mtrx(string nm, double *pA, int num_row, int num_col) {
    name = nm;
    allocate(num_row, num_col);
    for (int i = 0; i < n_row; i++)
        for (int j = 0; j < n_col; j++)
            dM[i][j] = pA[i * n_col + j];
}

// 복사 생성자
Mtrx::Mtrx(const Mtrx &other) {
    name = other.name;
    dM = nullptr;
    allocate(other.n_row, other.n_col);
    for (int i = 0; i < n_row; i++)
        for (int j = 0; j < n_col; j++)
            dM[i][j] = other.dM[i][j];
}

// 소멸자
Mtrx::~Mtrx() {
    deallocate();
}

// 대입 연산자
Mtrx &Mtrx::operator=(const Mtrx &other) {
    if (this != &other) {
        deallocate();
        name = other.name;
        allocate(other.n_row, other.n_col);
        for (int i = 0; i < n_row; i++)
            for (int j = 0; j < n_col; j++)
                dM[i][j] = other.dM[i][j];
    }
    return *this;
}

// set_name
void Mtrx::set_name(string nm) {
    name = nm;
}

// 출력 연산자
ostream &operator<<(ostream &out, const Mtrx &m) {
    out << m.name << endl;
    for (int i = 0; i < m.n_row; i++) {
        for (int j = 0; j < m.n_col; j++)
            out << fixed << setprecision(2) << setw(8) << m.dM[i][j];
        out << endl;
    }
    return out;
}

// 입력 연산자
istream &operator>>(istream &in, Mtrx &m) {
    int r, c;
    in >> r >> c;
    m.deallocate();
    m.allocate(r, c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            in >> m.dM[i][j];
    return in;
}

// 덧셈
const Mtrx Mtrx::operator+(const Mtrx &other) {
    Mtrx result;
    result.allocate(n_row, n_col);
    for (int i = 0; i < n_row; i++)
        for (int j = 0; j < n_col; j++)
            result.dM[i][j] = dM[i][j] + other.dM[i][j];
    return result;
}

// 뺄셈
const Mtrx Mtrx::operator-(const Mtrx &other) {
    Mtrx result;
    result.allocate(n_row, n_col);
    for (int i = 0; i < n_row; i++)
        for (int j = 0; j < n_col; j++)
            result.dM[i][j] = dM[i][j] - other.dM[i][j];
    return result;
}

// 곱셈
const Mtrx Mtrx::operator*(const Mtrx &other) {
    Mtrx result;
    result.allocate(n_row, other.n_col);
    for (int i = 0; i < n_row; i++)
        for (int j = 0; j < other.n_col; j++) {
            result.dM[i][j] = 0.0;
            for (int k = 0; k < n_col; k++)
                result.dM[i][j] += dM[i][k] * other.dM[k][j];
        }
    return result;
}

// 전치 (transpose)
const Mtrx Mtrx::operator~() {
    Mtrx result;
    result.allocate(n_col, n_row);
    for (int i = 0; i < n_row; i++)
        for (int j = 0; j < n_col; j++)
            result.dM[j][i] = dM[i][j];
    return result;
}

// 비교 연산자
bool Mtrx::operator==(const Mtrx &other) const {
    if (n_row != other.n_row || n_col != other.n_col)
        return false;
    for (int i = 0; i < n_row; i++)
        for (int j = 0; j < n_col; j++)
            if (dM[i][j] != other.dM[i][j])
                return false;
    return true;
}

bool Mtrx::operator!=(const Mtrx &other) const {
    return !(*this == other);
}
