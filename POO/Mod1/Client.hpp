#include <SFML/Graphics.hpp>
#include <string>

class Client
{
private:
    std::string name;
    int age;

public:
    Client(std::string name, int age);
    void afficher();

};
