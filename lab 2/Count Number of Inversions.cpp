#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter size of array: ";
    cin >> n;

    vector<int> a(n);

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int count = 0;

    // Find inversions
    for (int i = 0; i < n; i++) {

        for (int j = i + 1; j < n; j++) {

            if (a[i] > a[j]) {
                count++;
            }
        }
    }

    cout << "Number of inversions = " << count;

    return 0;
}