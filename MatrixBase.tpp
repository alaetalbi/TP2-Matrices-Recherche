#include "MatrixBase.h"

template <typename T>
MatrixBase<T>::MatrixBase() : rows(0), cols(0) {}

template <typename T>
MatrixBase<T>::MatrixBase(size_t r, size_t c)
    : rows(r), cols(c), data(r, vector<T>(c)) {}

template <typename T>
void MatrixBase<T>::addElement(size_t r, size_t c, const T& value) {
    data[r][c] = value;
}

template <typename T>
T MatrixBase<T>::getElement(size_t r, size_t c) const {
    return data[r][c];
}

template <typename T>
size_t MatrixBase<T>::getRows() const { return rows; }

template <typename T>
size_t MatrixBase<T>::getCols() const { return cols; }

template <typename T>
void MatrixBase<T>::Display() const {
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++)
            cout << data[i][j] << " ";
        cout << endl;
    }
}
