#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main() {
    int choice, n;

    cout << "1. Diagonal Matrix\n";
    cout << "2. Tri-Diagonal Matrix\n";
    cout << "3. Lower Triangular Matrix\n";
    cout << "4. Upper Triangular Matrix\n";
    cout << "5. Symmetric Matrix\n";

    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter size of matrix: ";
    cin >> n;

    int a[n][n];

    cout << "Enter matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    // 5(a) Diagonal Matrix
    if (choice == 1) {

        cout << "\nStored elements:\n";

        for (int i = 0; i < n; i++) {
            if (i == i)
                cout << a[i][i] << " ";
        }

        cout << "\nSpace required = " << n;
    }

    // 5(b) Tri-Diagonal Matrix
    else if (choice == 2) {

        cout << "\nStored elements:\n";

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                if (abs(i - j) <= 1)
                    cout << a[i][j] << " ";
            }
        }

        cout << "\nSpace required = " << 3 * n - 2;
    }

    // 5(c) Lower Triangular Matrix
    else if (choice == 3) {

        cout << "\nStored elements:\n";

        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= i; j++) {
                cout << a[i][j] << " ";
            }
        }

        cout << "\nSpace required = "
             << n * (n + 1) / 2;
    }

    // 5(d) Upper Triangular Matrix
    else if (choice == 4) {

        cout << "\nStored elements:\n";

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                cout << a[i][j] << " ";
            }
        }

        cout << "\nSpace required = "
             << n * (n + 1) / 2;
    }

    // 5(e) Symmetric Matrix
    else if (choice == 5) {

        bool symmetric = true;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                if (a[i][j] != a[j][i])
                    symmetric = false;
            }
        }

        if (symmetric) {

            cout << "\nMatrix is Symmetric.";

            cout << "\nStore only lower triangular part:\n";

            for (int i = 0; i < n; i++) {
                for (int j = 0; j <= i; j++) {
                    cout << a[i][j] << " ";
                }
            }

            cout << "\nSpace required = "
                 << n * (n + 1) / 2;
        }
        else {
            cout << "\nMatrix is NOT Symmetric.";
        }
    }

    else {
        cout << "Invalid choice";
    }

    return 0;
}