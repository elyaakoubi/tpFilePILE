#include "Node.h"

Node::Node(Transaction* transaction)
{
    this->transaction=transaction;
}

Node::~Node()
{
}

void Node::display(){
    this->transaction->display();
}
