#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;

    cout << "Enter string: ";
    cin >> s;

    string ans = "";

    for (char c : s) {
        if (c != 'a' && c != 'e' && c != 'i' &&
            c != 'o' && c != 'u' &&
            c != 'A' && c != 'E' && c != 'I' &&
            c != 'O' && c != 'U') {

            ans += c;
        }
    }

    cout << "After removing vowels = " << ans;

    return 0;
}