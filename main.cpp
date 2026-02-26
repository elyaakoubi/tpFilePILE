#include <iostream>
#include "Transaction.h"
#include "Stack.h"
#include "Queue.h"
#include "TransactionManager.h"

using namespace std;

// -------------------- Main --------------------
int main() {
    TransactionManager manager;

    // Ajouter des transactions
    manager.addTransaction(new Transaction(1,"Achat", 1000, "Actions ABC"));
    manager.addTransaction(new Transaction(2,"Vente", 500, "Actions XYZ"));
    manager.addTransaction(new Transaction(3,"Depot", 2000, "Dépôt en espèces"));

    cout << endl;

    // Exécuter 2 transactions
    manager.executeTransaction();
    manager.executeTransaction();
     manager.executeTransaction();


    // Annuler la dernière transaction
    manager.undoTransaction();

    return 0;
}

