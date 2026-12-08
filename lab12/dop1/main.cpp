#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <cmath>
#include <algorithm>

class matrix {
private:
    int n;
    double** data;

    void allocate(int size) {
        n = size;
        data = new double*[n];
        for (int i = 0; i < n; ++i) {
            data[i] = new double[n]();
        }
    }

    void free_memory() {
        if (data != nullptr) {
            for (int i = 0; i < n; ++i) {
                delete[] data[i];
            }
            delete[] data;
            data = nullptr;
        }
    }

public:
    explicit matrix(int _n) : n(0), data(nullptr) {
        if (_n <= 0) {
            throw std::invalid_argument("Matrix size must be positive");
        }
        allocate(_n);
    }

    matrix(const matrix& other) : n(0), data(nullptr) {
        allocate(other.n);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                data[i][j] = other.data[i][j];
            }
        }
    }

    matrix& operator=(const matrix& other) {
        if (this == &other) {
            return *this;
        }
        matrix tmp(other);
        std::swap(n, tmp.n);
        std::swap(data, tmp.data);
        return *this;
    }

    ~matrix() {
        free_memory();
    }

    int size() const {
        return n;
    }

    double& at(int i, int j) {
        if (i < 0 || i >= n || j < 0 || j >= n) {
            throw std::out_of_range("Matrix index out of range");
        }
        return data[i][j];
    }

    double at(int i, int j) const {
        if (i < 0 || i >= n || j < 0 || j >= n) {
            throw std::out_of_range("Matrix index out of range");
        }
        return data[i][j];
    }

    matrix add(const matrix& other) const {
        if (n != other.n) {
            throw std::invalid_argument("Matrix sizes do not match for addition");
        }
        matrix res(n);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                res.data[i][j] = data[i][j] + other.data[i][j];
            }
        }
        return res;
    }

    matrix multiply(const matrix& other) const {
        if (n != other.n) {
            throw std::invalid_argument("Matrix sizes do not match for multiplication");
        }
        matrix res(n);
        for (int i = 0; i < n; ++i) {
            for (int k = 0; k < n; ++k) {
                double a_ik = data[i][k];
                for (int j = 0; j < n; ++j) {
                    res.data[i][j] += a_ik * other.data[k][j];
                }
            }
        }
        return res;
    }

    matrix multiply(double scalar) const {
        matrix res(n);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                res.data[i][j] = data[i][j] * scalar;
            }
        }
        return res;
    }

    double det() const {
        matrix tmp(*this);
        double result = 1.0;
        const double EPS = 1e-12;

        for (int col = 0; col < n; ++col) {
            int pivot = col;
            for (int row = col + 1; row < n; ++row) {
                if (std::fabs(tmp.data[row][col]) > std::fabs(tmp.data[pivot][col])) {
                    pivot = row;
                }
            }

            if (std::fabs(tmp.data[pivot][col]) < EPS) {
                return 0.0;
            }

            if (pivot != col) {
                std::swap(tmp.data[col], tmp.data[pivot]);
                result = -result;
            }

            double diag = tmp.data[col][col];
            result *= diag;

            for (int row = col + 1; row < n; ++row) {
                double factor = tmp.data[row][col] / diag;
                for (int j = col; j < n; ++j) {
                    tmp.data[row][j] -= factor * tmp.data[col][j];
                }
            }
        }
        return result;
    }

    void print() const {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                std::cout << std::setw(8) << data[i][j] << " ";
            }
            std::cout << "\n";
        }
    }
};

int main() {
    matrix A(3);
    // Row 0 has 0 at (0,0) to verify row swap in det()
    A.at(0, 0) = 0; A.at(0, 1) = 2; A.at(0, 2) = 1;
    A.at(1, 0) = 1; A.at(1, 1) = -1; A.at(1, 2) = 3;
    A.at(2, 0) = 4; A.at(2, 1) = 0; A.at(2, 2) = 5;

    matrix B(3);
    B.at(0, 0) = 1; B.at(0, 1) = 0; B.at(0, 2) = 2;
    B.at(1, 0) = 3; B.at(1, 1) = 1; B.at(1, 2) = -1;
    B.at(2, 0) = 2; B.at(2, 1) = 4; B.at(2, 2) = 0;

    std::cout << "Matrix A:\n";
    A.print();
    std::cout << "det(A) = " << A.det() << "\n\n";

    std::cout << "Matrix B:\n";
    B.print();
    std::cout << "det(B) = " << B.det() << "\n\n";

    matrix S = A.add(B);
    std::cout << "A + B:\n";
    S.print();
    std::cout << "\n";

    matrix P = A.multiply(B);
    std::cout << "A * B:\n";
    P.print();
    std::cout << "\n";

    matrix K = A.multiply(2.5);
    std::cout << "A * 2.5:\n";
    K.print();
    std::cout << "\n";

    matrix Z(2);
    Z.at(0, 0) = 1; Z.at(0, 1) = 2;
    Z.at(1, 0) = 2; Z.at(1, 1) = 4;
    std::cout << "det(singular 2x2) = " << Z.det() << "\n";

    return 0;
}
