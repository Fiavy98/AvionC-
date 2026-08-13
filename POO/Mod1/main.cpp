#include "Compte.hpp"
#include "Client.hpp"
#include <string>
#include <iostream>
int main(){

    Client cli1("Rakoto",19);
    Client cli2("Zean",21);
    
    Compte c1(cli1,2000);
    Compte c2(cli2,6000);

    c1.afficher();
    c2.afficher();

    c1.deposer(4000);

    c1.setSolde(90000);

    std::cout << "Nouveau solde : " << c1.getSolde() << std::endl;
}