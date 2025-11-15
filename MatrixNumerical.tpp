template <typename T>
MatrixNumerical<T>::MatrixNumerical() : MatrixBase<T>() {}

template <typename T>
MatrixNumerical<T>::MatrixNumerical(size_t r, size_t c)
    : MatrixBase<T>(r, c) {}


// ================== DETERMINANT ===================
template <typename T>
T MatrixNumerical<T>::getDeterminant() const {

    if (this->rows != this->cols)
        throw invalid_argument("Matrix must be square");

    size_t n = this->rows;

    // 🔹 CAS 1×1
    if (n == 1)
        return this->data[0][0];

    // 🔹 CAS 2×2 (ESSENTIEL !)
    if (n == 2)
        return this->data[0][0] * this->data[1][1]
             - this->data[0][1] * this->data[1][0];

    // 🔹 SINON : méthode de Gauss pour n ≥ 3
    MatrixNumerical<T> temp(*this);
    T det = 1;

    for (size_t i = 0; i < n; i++) {

        if (temp.data[i][i] == 0)
            return 0;

        det *= temp.data[i][i];

        for (size_t j = i + 1; j < n; j++) {
            T factor = temp.data[j][i] / temp.data[i][i];
            for (size_t k = 0; k < n; k++) {
                temp.data[j][k] -= factor * temp.data[i][k];
            }
        }
    }

    return det;
}


// ================== ADD ===================
template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator+(const MatrixNumerical<T>& o) const {
    MatrixNumerical<T> res(this->rows, this->cols);
    for (size_t i = 0; i < this->rows; i++)
        for (size_t j = 0; j < this->cols; j++)
            res.data[i][j] = this->data[i][j] + o.data[i][j];
    return res;
}


// ================== SUB ===================
template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator-(const MatrixNumerical<T>& o) const {
    MatrixNumerical<T> res(this->rows, this->cols);
    for (size_t i = 0; i < this->rows; i++)
        for (size_t j = 0; j < this->cols; j++)
            res.data[i][j] = this->data[i][j] - o.data[i][j];
    return res;
}


// ================== MULT ===================
template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator*(const MatrixNumerical<T>& o) const {
    MatrixNumerical<T> res(this->rows, o.cols);

    for (size_t i = 0; i < this->rows; i++)
        for (size_t j = 0; j < o.cols; j++) {
            T sum = 0;
            for (size_t k = 0; k < this->cols; k++)
                sum += this->data[i][k] * o.data[k][j];
            res.data[i][j] = sum;
        }

    return res;
}


// ================== SCALAR DIV ===================
template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::operator/(T scalar) const {
    MatrixNumerical<T> res(this->rows, this->cols);
    for (size_t i = 0; i < this->rows; i++)
        for (size_t j = 0; j < this->cols; j++)
            res.data[i][j] = this->data[i][j] / scalar;
    return res;
}


// ================== IDENTITY ===================
template <typename T>
MatrixNumerical<T> MatrixNumerical<T>::getIdentity(size_t n) {
    MatrixNumerical<T> I(n, n);
    for (size_t i = 0; i < n; i++)
        I.data[i][i] = 1;
    return I;
}
