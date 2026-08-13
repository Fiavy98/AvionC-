#pragma once
#include <string>

class Client
{
private:
    std::string numCompte;
    std::string nom;

public:
    double solde;
    Client(std::string numCompte,std::string nom,double solde);
    void afficher();
};
