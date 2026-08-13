#include "Mouvement.hpp"
#include "Client.hpp"
#include <iostream>

int main(){
    Client client1("001","User 1",100);
    Client client2("002","User 2",200);

    client1.afficher();
    client2.afficher();

    
    Mouvement m(client1, client2, 1000);

    m.depot(client1, 500);

    m.retrait(client2, 200);

    m.transfert(client1, client2, 1000);


    client1.afficher();
}