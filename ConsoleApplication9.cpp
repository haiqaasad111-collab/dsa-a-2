#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
class Stack {
    Node* top;
    int size;
    int limit;
public:
    Stack(int l) {
        top = NULL;
        size = 0;
        limit = l;
    }

    bool isEmpty() {
        return top == NULL;
    }

    bool isFull() {
        return size == limit;
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack Overflow\n";
            return;
        }
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        size++;
        display();
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack Underflow\n";
            return;
        }
        Node* temp = top;
        top = top->next;
        delete temp;
        size--;
        display();
    }

    void peek() {
        if (isEmpty()) {
            cout << "Stack is Empty\n";
        }
        else {
            cout << "Top Element: " << top->data << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is Empty\n";
            return;
        }
        Node* temp = top;
        cout << "Stack: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
int main() {
    int limit;
    cout << "Enter stack limit: ";
    cin >> limit;

    Stack s(limit);

    int choice, value;

    do {
        cout << "\n1. Push\n2. Pop\n3. Peek\n4. isEmpty\n5. Display\n6. Exit\n";
        cout << "Enter choice: ";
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
            s.peek();
            break;
        case 4:
            if (s.isEmpty())
                cout << "Stack is Empty\n";
            else
                cout << "Stack is Not Empty\n";
            break;
        case 5:
            s.display();
            break;
        case 6:
            break;
        default:
            cout << "Invalid choice\n";
        }
    } while (choice != 6);

    return 0;
}