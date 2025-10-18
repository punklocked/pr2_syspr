#include <iostream>
using namespace std;

class Matrix {
private:
    int data[3][3];

public:
    // Конструктор по умолчанию
	Matrix() {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                data[i][j] = 0;
    }

    // Занесение данных в data
    Matrix(int arr[3][3]) {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                data[i][j] = arr[i][j];
    }

	// Метод сложения матриц
    Matrix matrixAdd(Matrix m2) {
        Matrix result;
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                result.data[i][j] = data[i][j] + m2.data[i][j];
        return result;
    }

	// Метод вывода матрицы на экран
    void matrixPrint() const {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++)
                cout << data[i][j] << " ";
            cout << endl;
        }
    }
};

int main() {
	setlocale(LC_ALL, "Russian");
    int arr1[3][3] = { {1, 2, 3},{4, 5, 6},{7, 8, 9} };
    int arr2[3][3] = { {9, 8, 7},{6, 5, 4},{3, 2, 1} };
    Matrix m1(arr1);
    Matrix m2(arr2);
    Matrix sum = m1.matrixAdd(m2);
    cout << "Первая матрица:\n";
    m1.matrixPrint();
    cout << "\nВторая матрица:\n";
    m2.matrixPrint();
    cout << "\nСумма матриц:\n";
    sum.matrixPrint();
}
