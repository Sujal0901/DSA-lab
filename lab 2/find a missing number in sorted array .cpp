#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter n: ";
    cin >> n;

    int a[n - 1];

    cout << "Enter " << n - 1 << " sorted elements: ";

    for (int i = 0; i < n - 1; i++) {
        cin >> a[i];
    }

  
    // (a) Linear Time Method
  
    int sum = 0;

    for (int i = 0; i < n - 1; i++) {
        sum += a[i];
    }

    int expected = n * (n + 1) / 2;

    cout << "\n(a) Linear Method\n";
    cout << "Missing Number = "
         << expected - sum << endl;


   
    // (b) Binary Search Method
 
    int low = 0;
    int high = n - 2;

    while (low <= high) {

        int mid = low + (high - low) / 2;

        if (a[mid] == mid + 1)
            low = mid + 1;
        else
            high = mid - 1;
    }

    cout << "\n(b) Binary Search Method\n";
    cout << "Missing Number = "
         << low + 1 << endl;

    return 0;
}