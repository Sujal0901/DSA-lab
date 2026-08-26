#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;

    cout << "Enter uppercase character: ";
    cin >> ch;

    cout << "Lowercase = " << char(tolower(ch));

    return 0;
}