#include "Personne.hpp"
#include <iostream>

Personne::Personne(std::string nom, int age)
{
    this->nom=nom;
    this->age=age;
}

void Personne::afficher(){
    std::cout
    << "Nom : " << nom
    << "\nAge : " << age
    << std::endl;
}


void Personne::anniversaire(){
    age++;
}