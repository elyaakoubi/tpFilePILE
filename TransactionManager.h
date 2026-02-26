#pragma once
#include "Stack.h"
#include "Queue.h"
#include "Transaction.h"

// -------------------- Classe TransactionManager --------------------
class TransactionManager {
private:
    Queue transactionQueue;
    Stack historyStack;

public:
    // Ajouter une transaction à la file
    void addTransaction(Transaction* t) ;

    // Exécuter la prochaine transaction
    void executeTransaction() ;
    // Annuler la dernière transaction exécutée
    void undoTransaction() ;

    bool hasPendingTransactions() ;
    bool hasHistory() ;
};

