#include <iostream>
using namespace std;

class Matrix {
    int **data;
public:
    int rows, cols;

    Matrix(int r, int c) {
        rows = r;
        cols = c;
        data = new int*[rows];
        for (int i = 0; i < rows; i++) {
            data[i] = new int[cols];
        }
    }

    ~Matrix() {
        for (int i = 0; i < rows; i++) {
            delete[] data[i];
        }
        delete[] data;
    }

    friend bool operator!(Matrix &m1);

    int getdata(int r, int c) {
        return data[r][c];
    }

    void putdata(int r, int c, int x) {
        data[r][c] = x;
    }

    void display() {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cout << data[i][j] << " ";
            }
            cout << endl;
        }
    }
};

bool operator!(Matrix &m1) {
    if (m1.rows != m1.cols) {
        return false;
    }
    for (int i = 0; i < m1.rows; i++) {
        for (int j = 0; j < m1.cols; j++) {
            if (m1.getdata(i, j) != m1.getdata(j, i)) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    int r, c;
    cout << "Enter rows: ";
    cin >> r;
    cout << "Enter cols: ";
    cin >> c;

    Matrix m1(r, c);

    cout << "Enter elements of the matrix:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int x;
            cin >> x;
            m1.putdata(i, j, x);
        }
    }

    cout << "Matrix:" << endl;
    m1.display();

    if (!m1) {
        cout << "The matrix is not symmetric." << endl;
    } else {
        cout << "The matrix is symmetric." << endl;
    }

    return 0;
}