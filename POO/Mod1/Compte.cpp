#include "Compte.hpp"
#include "Client.hpp"
#include <string>
#include <iostream>


Compte::Compte(Client client,float solde){
    this->client = client;
    this->solde = solde;
}

void Compte::deposer(float montant){
    solde+=montant;
}


float Compte::getSolde(){
    return solde;
}

void Compte::setSolde(float montant){
    solde=montant;
}