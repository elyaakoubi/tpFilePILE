#pragma once
#include "Transaction.h"

class Node
{
    public:
        Transaction* transaction;
        Node* next;

        Node(Transaction* transaction);
        ~Node();
        void display();
};


