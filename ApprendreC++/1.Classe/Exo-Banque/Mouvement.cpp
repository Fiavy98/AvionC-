#include "Mouvement.hpp"
#include <iostream>

Mouvement::Mouvement(Client& client, Client& client2, double montant)
    : client(client), client2(client2), montant(montant)
{

}

void Mouvement::depot(Client& client,double montant){
    client.solde += montant;
    std::cout
    << "depot reusit , tu a actuellement : " << client.solde
    << std::endl;
}

void Mouvement::retrait(Client& client,double montant){
    if(client.solde < montant){
        std::cout
        << "Solde insuffisant : " << client.solde
        << std::endl;
    }else{
        client.solde -= montant;
        std::cout
        << "retrait reusit , tu a actuellement : " << client.solde
        << std::endl;
    }
}

void Mouvement::transfert(Client& client,Client& client2,double montant){
    if(client.solde < montant){
        std::cout
        << "Solde insuffisant : " << client.solde
        << std::endl;
    }else
    {
        client.solde -=montant;
        client2.solde +=montant;
        std::cout << "transfert reusit ,solde actuelle "
        << "Client 1 : " << client.solde
        << "Client 2 : " << client2.solde;
    }
    
}   