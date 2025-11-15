#ifndef MATRIX_NUMERICAL_H
#define MATRIX_NUMERICAL_H

#include "MatrixBase.h"
#include <stdexcept>
#include <cmath>

template <typename T>
class MatrixNumerical : public MatrixBase<T> {
public:
    MatrixNumerical();
    MatrixNumerical(size_t r, size_t c);

    T getDeterminant() const;

    MatrixNumerical<T> operator+(const MatrixNumerical<T>& other) const;
    MatrixNumerical<T> operator-(const MatrixNumerical<T>& other) const;
    MatrixNumerical<T> operator*(const MatrixNumerical<T>& other) const;
    MatrixNumerical<T> operator/(T scalar) const;

    static MatrixNumerical<T> getIdentity(size_t n);
};

#include "MatrixNumerical.tpp"

#endif
