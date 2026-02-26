#include "TransactionManager.h"

    // Ajouter une transaction à la file
    void TransactionManager::addTransaction(Transaction* t) {
        transactionQueue.enqueue(t);
        cout << "Transaction ajoutée : ";
        t->display();
    }

    // Exécuter la prochaine transaction
    void TransactionManager::executeTransaction() {
        Transaction* t = transactionQueue.dequeue();
        if (!t) {
            cout << "Aucune transaction à exécuter.\n";
            return;
        }
        cout << "Transaction exécutée : ";
        t->display();
        historyStack.push(t);  // sauvegarde pour annulation
    }

    // Annuler la dernière transaction exécutée
    void TransactionManager::undoTransaction() {
        Transaction* t = historyStack.pop();
        if (!t) {
            cout << "Aucune transaction à annuler.\n";
            return;
        }
        cout << "Transaction annulée : " << endl;
        t->display();
        delete t;  // supprimer la transaction annulée
    }

    bool TransactionManager::hasPendingTransactions() { return !transactionQueue.isEmpty(); }
    bool TransactionManager::hasHistory() { return !historyStack.isEmpty(); }
