#include "Stack.h"


Stack::Stack() : top(nullptr) {}

Stack::~Stack() {
    while (!isEmpty()) {
        pop();
    }
}

void Stack::push(Transaction* t) {
    Node* node = new Node(t);
    node->next = top;
    top = node;
}

Transaction* Stack::pop() {
    if (!top)
        return nullptr;

    Node* temp = top;
    top = top->next;

    Transaction* t = temp->transaction;
    delete temp;

    return t;
}

bool Stack::isEmpty() {
    return top == nullptr;
}
