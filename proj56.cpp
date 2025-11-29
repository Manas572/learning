#include <iostream>
using namespace std;

class Matrix {
    int rows, cols;
    int** data;

public:
    Matrix(int r, int c) {
        rows = r;
        cols = c;
        data = new int*[rows];
        for (int i = 0; i < rows; i++) {
            data[i] = new int[cols];
        }
    }

    void input() {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cin >> data[i][j];
            }
        }
    }

    void output() {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cout << data[i][j] << " ";
            }
            cout << endl;
        }
    }

    friend int trace(Matrix& a);
    friend Matrix transpose(Matrix& a);
};

int trace(Matrix& a) {
    int s = 0;
    int m = (a.rows < a.cols) ? a.rows : a.cols;
    for (int i = 0; i < m; i++) {
        s += a.data[i][i]; 
    }
    return s;
}

Matrix transpose(Matrix& a) {
    Matrix result(a.cols, a.rows);
    for (int i = 0; i < a.cols; i++) {
        for (int j = 0; j < a.rows; j++) {
            result.data[i][j] = a.data[j][i];
        }
    }
    return result;
}

int main() {
    Matrix a(3, 3);
    a.input();
    
    cout << "Original Matrix:\n";
    a.output();
    
    cout << "Trace: " << trace(a) << endl;

    Matrix result = transpose(a);
    cout << "\nTranspose:\n";
    result.output();

    return 0;
}
