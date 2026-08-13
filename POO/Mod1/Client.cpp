#include "Client.hpp"
#include <string>
#include <iostream>

Client::Client(std::string name,int age){
    this->name = name;
}

void Client::afficher(){
    std::cout << "Nom :" << name << "\n age :" << age <<
    std::endl;
}