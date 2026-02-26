#pragma once

#include "Transaction.h"
#include "Node.h"

class Queue {
private:
    Node* front;
    Node* rear;

public:
    Queue();

    void enqueue(Transaction* t);
    Transaction* dequeue();
    bool isEmpty();
};
