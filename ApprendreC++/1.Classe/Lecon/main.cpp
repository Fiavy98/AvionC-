#include "Personne.hpp"
#include <iostream>

int main(){
    Personne p("Test",10);
    p.afficher();
    p.anniversaire();

    std::cout << "===========" << std::endl;

    Personne p2("Test2",11);
    p2.afficher();
    p2.anniversaire();

    return 0;
}