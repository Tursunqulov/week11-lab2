#include <iostream>
#include <vector>
using namespace std;

int rowSum(const vector<vector<int>> &matrix, int row) {
    int sum = 0;
    for (int j = 0; j < matrix.size(); ++j)
        sum += matrix[row][j];
    return sum;
}

int colSum(const vector<vector<int>> &matrix, int col) {
    int sum = 0;
    for (int i = 0; i < matrix.size(); ++i)
        sum += matrix[i][col];
    return sum;
}

pair<int, int> diagonalSums(const vector<vector<int>> &matrix) {
    int diag1 = 0, diag2 = 0;
    int n = matrix.size();
    for (int i = 0; i < n; ++i) {
        diag1 += matrix[i][i];
        diag2 += matrix[i][n - i - 1];
    }
    return {diag1, diag2};
}

int main() {
    int n;
    cout << "Enter the size of the square matrix: ";
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    cout << "Enter the elements of the matrix row by row:" << endl;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            cin >> matrix[i][j];

    int magicSum = rowSum(matrix, 0);
    bool isMagic = true;

    for (int i = 1; i < n; ++i) {
        if (rowSum(matrix, i) != magicSum) {
            isMagic = false;
            break;
        }
    }

    if (isMagic) {
        for (int j = 0; j < n; ++j) {
            if (colSum(matrix, j) != magicSum) {
                isMagic = false;
                break;
            }
        }
    }

    if (isMagic) {
        auto [diag1, diag2] = diagonalSums(matrix);
        if (diag1 != magicSum || diag2 != magicSum)
            isMagic = false;
    }

    cout << (isMagic ? "Magic Square" : "Not Magic Square") << endl;

    return 0;
}
