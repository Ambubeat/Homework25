#include <iostream>
using namespace std;

template <typename T>
class Stack {
private:
    struct Node {
        T data;
        Node* next;
    };

    Node* top;
    int count;

public:
    Stack() : top(nullptr), count(0) {}

    ~Stack() {
        Clear();
    }

    void Push(T value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;

        count++;
    }

    T Pop() {
        if (IsEmpty()) {
            cout << "Stack is empty" << endl;
            return T();
        }

        Node* temp = top;
        T value = top->data;

        top = top->next;

        delete temp;
        count--;

        return value;
    }

    void Clear() {
        while (!IsEmpty()) {
            Pop();
        }
    }

    bool IsEmpty() {
        return top == nullptr;
    }

    int GetCount() {
        return count;
    }

    void Print() {
        Node* current = top;
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};

int main() {
    Stack<int> intStack;
    intStack.Push(10);
    intStack.Push(20);
    intStack.Push(30);

    cout << "Int Stack: ";
    intStack.Print();

    Stack<char> charStack;
    charStack.Push('A');
    charStack.Push('B');

    cout << "Char Stack: ";
    charStack.Print();
}