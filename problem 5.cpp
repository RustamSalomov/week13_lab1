#include <iostream>
using namespace std;
int sum2D(int** m, int r, int c) {
    int sum = 0;
    int** row = m;
    int** rowEnd = m + r;
    while (row < rowEnd) {
        int* col = *row;
        int* colEnd = col + c;

        while (col < colEnd) {
            sum += *col;
            col++;
        }
        row++;
    }
    return sum;
}

int main() {
    const int r = 3, c = 2;
    int arr[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            cin >> arr[i][j];
    int* rowPtrs[r];
    for (int i = 0; i < r; i++)
        rowPtrs[i] = arr[i];
    cout << "Sum = " << sum2D(rowPtrs, r, c) << endl;
    return 0;
}


