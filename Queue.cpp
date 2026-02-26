#include "Queue.h"
#include "Node.h"
#include "Transaction.h"

Queue::Queue() : front(nullptr), rear(nullptr) {}

void Queue::enqueue(Transaction* t) {
    Node* node = new Node(t);

    if (!rear) {
        front = rear = node;
    } else {
        rear->next = node;
        rear = node;
    }
}

Transaction* Queue::dequeue() {
    if (!front)
        return nullptr;

    Node* temp = front;
    front = front->next;

    if (!front)
        rear = nullptr;

    Transaction* t = temp->transaction;
    delete temp;

    return t;
}

bool Queue::isEmpty() {
    return front == nullptr;
}
