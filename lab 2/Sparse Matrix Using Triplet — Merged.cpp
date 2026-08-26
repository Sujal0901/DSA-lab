#include <iostream>
using namespace std;

// =====================================================
// 6(a) TRANSPOSE
// =====================================================
void transpose() {
    int rows, cols, n;

    cout << "Enter rows, columns and non-zero elements: ";
    cin >> rows >> cols >> n;

    int a[100][3];

    cout << "Enter triplets (row column value):\n";

    for (int i = 0; i < n; i++)
        cin >> a[i][0] >> a[i][1] >> a[i][2];

    cout << "\nTranspose:\n";

    // Swap row and column
    for (int col = 0; col < cols; col++) {

        for (int i = 0; i < n; i++) {

            if (a[i][1] == col) {
                cout << a[i][1] << " "
                     << a[i][0] << " "
                     << a[i][2] << endl;
            }
        }
    }
}


// =====================================================
// 6(b) ADDITION
// =====================================================
void addition() {

    int r1, c1, n1;
    int r2, c2, n2;

    int a[100][3];
    int b[100][3];
    int result[200][3];

    cout << "Enter rows, columns and non-zero elements of A: ";
    cin >> r1 >> c1 >> n1;

    cout << "Enter triplets of A:\n";

    for (int i = 0; i < n1; i++)
        cin >> a[i][0] >> a[i][1] >> a[i][2];


    cout << "Enter rows, columns and non-zero elements of B: ";
    cin >> r2 >> c2 >> n2;

    cout << "Enter triplets of B:\n";

    for (int i = 0; i < n2; i++)
        cin >> b[i][0] >> b[i][1] >> b[i][2];


    if (r1 != r2 || c1 != c2) {
        cout << "Addition not possible.";
        return;
    }

    int i = 0;
    int j = 0;
    int k = 0;

    while (i < n1 && j < n2) {

        // Same position
        if (a[i][0] == b[j][0] &&
            a[i][1] == b[j][1]) {

            int sum = a[i][2] + b[j][2];

            if (sum != 0) {
                result[k][0] = a[i][0];
                result[k][1] = a[i][1];
                result[k][2] = sum;
                k++;
            }

            i++;
            j++;
        }

        // A comes first
        else if (a[i][0] < b[j][0] ||
                (a[i][0] == b[j][0] &&
                 a[i][1] < b[j][1])) {

            result[k][0] = a[i][0];
            result[k][1] = a[i][1];
            result[k][2] = a[i][2];

            i++;
            k++;
        }

        // B comes first
        else {

            result[k][0] = b[j][0];
            result[k][1] = b[j][1];
            result[k][2] = b[j][2];

            j++;
            k++;
        }
    }


    // Remaining elements of A
    while (i < n1) {

        result[k][0] = a[i][0];
        result[k][1] = a[i][1];
        result[k][2] = a[i][2];

        i++;
        k++;
    }


    // Remaining elements of B
    while (j < n2) {

        result[k][0] = b[j][0];
        result[k][1] = b[j][1];
        result[k][2] = b[j][2];

        j++;
        k++;
    }


    cout << "\nAddition Result:\n";

    for (int x = 0; x < k; x++) {
        cout << result[x][0] << " "
             << result[x][1] << " "
             << result[x][2] << endl;
    }
}


// =====================================================
// 6(c) MULTIPLICATION
// =====================================================
void multiplication() {

    int r1, c1, n1;
    int r2, c2, n2;

    int a[10][10] = {0};
    int b[10][10] = {0};
    int result[10][10] = {0};


    cout << "Enter rows, columns and non-zero elements of A: ";
    cin >> r1 >> c1 >> n1;

    cout << "Enter triplets of A:\n";

    for (int i = 0; i < n1; i++) {

        int r, c, value;

        cin >> r >> c >> value;

        a[r][c] = value;
    }


    cout << "Enter rows, columns and non-zero elements of B: ";
    cin >> r2 >> c2 >> n2;

    cout << "Enter triplets of B:\n";

    for (int i = 0; i < n2; i++) {

        int r, c, value;

        cin >> r >> c >> value;

        b[r][c] = value;
    }


    if (c1 != r2) {
        cout << "Multiplication not possible.";
        return;
    }


    // Matrix multiplication
    for (int i = 0; i < r1; i++) {

        for (int j = 0; j < c2; j++) {

            for (int k = 0; k < c1; k++) {

                result[i][j] +=
                    a[i][k] * b[k][j];
            }
        }
    }


    cout << "\nMultiplication Result in Triplet Form:\n";

    for (int i = 0; i < r1; i++) {

        for (int j = 0; j < c2; j++) {

            if (result[i][j] != 0) {

                cout << i << " "
                     << j << " "
                     << result[i][j] << endl;
            }
        }
    }
}



// MAIN

int main() {

    int choice;

    cout << "       SPARSE MATRIX PROGRAM\n";
   

    cout << "1. Transpose\n";
    cout << "2. Addition\n";
    cout << "3. Multiplication\n";

    cout << "\nEnter choice: ";
    cin >> choice;

    switch (choice) {

        case 1:
            transpose();
            break;

        case 2:
            addition();
            break;

        case 3:
            multiplication();
            break;

        default:
            cout << "Invalid choice.";
    }

    return 0;
}