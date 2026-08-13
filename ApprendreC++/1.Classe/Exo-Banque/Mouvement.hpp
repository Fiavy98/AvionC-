#include "Client.hpp"
#include <string>

class Mouvement
{
private:
    Client client, client2;
    double montant;

public:
    Mouvement(Client& client, Client& client2, double montant);
    void depot(Client& client,double montant);
    void retrait(Client& client,double montant);
    void transfert(Client& client,Client& client2,double montant);
};

