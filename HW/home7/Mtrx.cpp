#include "Mtrx.h"

// MtrxArray 생성자
MtrxArray::MtrxArray(int array_size) {
    mtrxArrySize = array_size;
    pMtrx = new Mtrx[mtrxArrySize];
}

// MtrxArray 소멸자
MtrxArray::~MtrxArray() {
    delete[] pMtrx;
}

// 인덱스 유효성 검사
bool MtrxArray::isValidIndex(int index) {
    return (index >= 0 && index < mtrxArrySize);
}

// [] 연산자
Mtrx &MtrxArray::operator[](int index) {
    if (!isValidIndex(index)) {
        cout << "Error: index " << index << " out of range." << endl;
        exit(1);
    }
    return pMtrx[index];
}
