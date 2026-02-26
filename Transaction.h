#pragma once
#include <iostream>
#include <string>
using namespace std;
class Transaction {
private:
    static int nextId;  // pour générer un ID unique
public:
    int id;
    string type;        // "Achat", "Vente", "Depot"
    double montant;
    string description;
    ~Transaction();
    Transaction(const int nextId,const string& t, double m, const string& desc) ;
    void display() const ;
};

