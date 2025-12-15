#include <iostream>
using namespace std;

const int MAX = 100;

void transpose_matrix(int mat[][MAX], int res[][MAX], int rows, int cols)
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            res[j][i] = mat[i][j];
        }
    }
}

int main()
{
    int mat[MAX][MAX], res[MAX][MAX];
    int rows, cols;
    cout << "Enter number of rows and columns of matrix: ";
    cin >> rows >> cols;
    cout << "Enter elements of matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> mat[i][j];
        }
    }
    transpose_matrix(mat, res, rows, cols);
    cout << "Result matrix:\n";
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            cout << res[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
