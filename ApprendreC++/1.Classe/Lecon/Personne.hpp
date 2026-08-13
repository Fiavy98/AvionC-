#include <string>
class Personne
{
private :
    std::string nom;
    int age;

public :
    Personne(std::string nom,int age);
    void afficher();
    void anniversaire();

};