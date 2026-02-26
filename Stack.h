#pragma once
#include "Node.h"
#include "Transaction.h"

class Stack {

private:
    Node* top;

public:
    Stack();
    ~Stack();

    void push(Transaction* t);
    Transaction* pop();
    bool isEmpty();
};
