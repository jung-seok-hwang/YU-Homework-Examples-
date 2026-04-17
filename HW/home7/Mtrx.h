/** MtrxArray.h */
#ifndef MTRX_ARRAY_H
#define MTRX_ARRAY_H
#include <iostream>
#include "MtrxArray.h"
using namespace std;

class Mtrx;
class MtrxArray
{
public:
    MtrxArray(int array_size);
    ~MtrxArray();
    Mtrx &operator[](int);
private:
    Mtrx *pMtrx;
    int mtrxArrySize;
    bool isValidIndex(int index);
};
#endif
