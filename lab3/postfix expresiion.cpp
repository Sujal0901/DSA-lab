
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int precedence(char ch) {

    if (ch == '^')
        return 3;

    if (ch == '*' || ch == '/' || ch == '%')
        return 2;

    if (ch == '+' || ch == '-')
        return 1;

    return 0;
}

string infixToPostfix(string str) {

    stack<char> s;
    string result = "";

    for (int i = 0; i < str.length(); i++) {

        char ch = str[i];

       
        if (isalnum(ch)) {
            result += ch;
        }

        
        else if (ch == '(') {
            s.push(ch);
        }

       
        else if (ch == ')') {

            while (!s.empty() && s.top() != '(') {
                result += s.top();
                s.pop();
            }

            if (!s.empty())
                s.pop();
        }

        else {

            while (!s.empty() && s.top() != '(' &&
                  (precedence(s.top()) > precedence(ch) ||
                  (precedence(s.top()) == precedence(ch) && ch != '^'))) {

                result += s.top();
                s.pop();
            }

            s.push(ch);
        }
    }

   
    while (!s.empty()) {
        result += s.top();
        s.pop();
    }

    return result;
}

int main() {

    string str;

    cout << "Enter Infix Expression: ";
    cin >> str;

    cout << "Postfix Expression: "
         << infixToPostfix(str);

    return 0;
}
