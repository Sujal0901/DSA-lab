#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter number of strings: ";
    cin >> n;

    vector<string> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    sort(a.begin(), a.end());

    cout << "Strings in alphabetical order:\n";

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}