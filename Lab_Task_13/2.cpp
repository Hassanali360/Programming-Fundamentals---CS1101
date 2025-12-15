#include <iostream>
using namespace std;

const int MAX = 100;

void add_matrices(int mat1[][MAX], int mat2[][MAX], int res[][MAX], int rows, int cols)
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            res[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}

int main()
{
    int mat1[MAX][MAX], mat2[MAX][MAX], res[MAX][MAX];
    int rows, cols;
    cout << "Enter number of rows and columns of matrices: ";
    cin >> rows >> cols;
    cout << "Enter elements of first matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> mat1[i][j];
        }
    }
    cout << "Enter elements of second matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> mat2[i][j];
        }
    }
    add_matrices(mat1, mat2, res, rows, cols);
    cout << "Result matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << res[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
