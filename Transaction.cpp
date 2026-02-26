#include "Transaction.h"

Transaction::Transaction(const int nextId,const string& t, double m, const string& desc)
   : id(nextId), type(t), montant(m), description(desc) {}

Transaction::~Transaction()
{
}
void Transaction::display() const {
        cout << "ID: " << id
             << ", Type: " << type
             << ", Montant: " << montant
             << ", Description: " << description << endl;
    }
