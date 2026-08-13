#include "Client.hpp"
#include <iostream>

Client::Client(std::string numCompte,std::string nom,double solde){
    this->numCompte=numCompte;
    this->nom=nom;
    this->solde=solde;
}

void Client::afficher(){
    std::cout
    << "Numero compte  : " << numCompte
    << "\nNom : " << nom
    << "\nSlode : " << solde
    << "\n================ : "
    << std::endl;
}