#ifndef MATRIX_BASE_H
#define MATRIX_BASE_H

#include <iostream>
#include <vector>
using namespace std;

template <typename T>
class MatrixBase {
protected:
  vector<vector<T>> data;
  size_t rows;
  size_t cols;
public:
    MatrixBase();
    MatrixBase(size_t r, size_t c);

    void addElement(size_t r, size_t c, const T& value);
    T getElement(size_t r, size_t c) const;
    size_t getRows() const;
    size_t getCols() const;

    void Display() const;
};

#include "MatrixBase.tpp"
#endif