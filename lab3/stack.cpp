
#include<iostream>
using namespace std;

class Stack {
    int top;
    int size;
    int arr[5];

public:

    Stack() {
        top = -1;
        size = 5;
    }

    void push(int value) {
        if (top == size - 1) {
            cout << "Stack Overflow\n";
        }
        else {
            top++;
            arr[top] = value;
            cout << value << " inserted\n";
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow\n";
        }
        else {
            cout << "Deleted: " << arr[top] << endl;
            top--;
        }
    }

    void isEmpty() {
        if (top == -1)
            cout << "Stack is Empty\n";
        else
            cout << "Stack is not Empty\n";
    }

    void isFull() {
        if (top == size - 1)
            cout << "Stack is Full\n";
        else
            cout << "Stack is not Full\n";
    }

    void peek() {
        if (top == -1)
            cout << "Stack is Empty\n";
        else
            cout << "Top element: " << arr[top] << endl;
    }

    void display() {
        if (top == -1) {
            cout << "Stack is Empty\n";
        }
        else {
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {

    Stack s;
    int choice, value;

    do {
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Is Empty";
        cout << "\n4. Is Full";
        cout << "\n5. Display";
        cout << "\n6. Peek";
        cout << "\n7. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter value: ";
                cin >> value;
                s.push(value);
                break;

            case 2:
                s.pop();
                break;

            case 3:
                s.isEmpty();
                break;

            case 4:
                s.isFull();
                break;

            case 5:
                s.display();
                break;

            case 6:
                s.peek();
                break;

            case 7:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid Choice";
        }

    } while (choice != 7);

    return 0;
}

