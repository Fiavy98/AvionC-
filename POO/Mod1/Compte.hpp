#include <SFML/Graphics.hpp>
#include <string>
#include "Client.hpp"

class Compte
{
private:
    Client client;
    float solde;

public:
    Compte(Client client, float solde);
    void afficher();
    void deposer(float montant);
    float getSolde();
    void setSolde(float montant);
};
