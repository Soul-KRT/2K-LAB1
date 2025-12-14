//задание 2
#include <iostream>
#include <iomanip>
#include <cmath>
#include <locale.h>

using namespace std;
void init2D(double** a, int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            a[i][j] = sqrt(i + j + 1.0);
        }
    }
}
void print2D(double** a, int rows, int cols) {
    cout << "2D массив:" << endl;
    cout << fixed << setprecision(2);
    cout << "[ ";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << a[i][j];
            if (!(i == rows - 1 && j == cols - 1)) {
                cout << " ";
            }
        }
    }
    cout << " ]" << endl << endl;
}
void print1D(double* a, int n) {
    cout << "1D массив:" << endl;
    cout << fixed << setprecision(4);
    cout << "[ ";
    for (int i = 0; i < n; ++i) {
        cout << a[i];
        if (i < n - 1) cout << " ";
    }
    cout << " ]" << endl << endl;
}

void transform2Dto1D(double** src, double* dst, int rows, int cols) {
    int k = 0;
    for (int i = 0; i < rows; ++i) {           // сверху вниз по строкам
        for (int j = cols - 1; j >= 0; --j) {  // внутри строки справа налево
            *(dst + k) = *(*(src + i) + j);    // доступ по указателям
            ++k;
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    const int rows = 4;
    const int cols = 4;
    const int n1D = rows * cols;

    // динамическое выделение 2D массива 4x4
    double** x = new double* [rows];
    for (int i = 0; i < rows; ++i) {
        x[i] = new double[cols];
    }

    // динамический 1D массив
    double* y = new double[n1D];

    // инициализация и вывод 2D массива
    init2D(x, rows, cols);
    print2D(x, rows, cols);

    // преобразование 2D -> 1D и вывод 1D массива
    transform2Dto1D(x, y, rows, cols);
    print1D(y, n1D);

    // освобождение памяти
    for (int i = 0; i < rows; ++i) {
        delete[] x[i];
    }
    delete[] x;
    delete[] y;

    return 0;
}
