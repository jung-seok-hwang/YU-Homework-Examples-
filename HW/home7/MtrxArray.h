/** Mtrx.h */
#ifndef MTRX_H
#define MTRX_H
#define MAX_SIZE 100
#include <iostream>
#include <string>
using namespace std;

class Mtrx {
    friend ostream &operator<<(ostream &, const Mtrx &);
    friend istream &operator>>(istream &, Mtrx &);
    friend class MtrxArray;

public:
    Mtrx();
    Mtrx(string nm, double *pA, int num_row, int num_col);
    Mtrx(const Mtrx &);
    ~Mtrx();

    Mtrx &operator=(const Mtrx &);
    const Mtrx operator+(const Mtrx &);
    const Mtrx operator-(const Mtrx &);
    const Mtrx operator*(const Mtrx &);
    const Mtrx operator~();
    bool operator==(const Mtrx &) const;
    bool operator!=(const Mtrx &) const;

    void set_name(string nm);

private:
    string name;
    //행
    int n_row;
    //열
    int n_col;

    double **dM;

    void allocate(int r, int c);
    void deallocate();
};
#endif
