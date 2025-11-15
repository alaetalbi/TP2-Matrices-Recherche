#include "MatrixNumerical.h"
#include <iostream>

int main() {

    MatrixNumerical<int> M(2, 2);

    M.addElement(0,0,4);
    M.addElement(0,1,3);
    M.addElement(1,0,6);
    M.addElement(1,1,3);

    cout << "Matrice M :" << endl;
    M.Display();

    cout << "\nDeterminant = " << M.getDeterminant() << endl;

    cout << "\nMatrice Identité 3x3 :" << endl;
    auto I = MatrixNumerical<int>::getIdentity(3);
    I.Display();

    return 0;
}
