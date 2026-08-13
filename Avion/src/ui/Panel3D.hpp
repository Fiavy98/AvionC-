#include <SFML/Graphics.hpp>
#include <string>
#include "../logic/Axe.hpp"
#include "../logic/Point.hpp"

class Panel3D
{
private:
    std::string hello;
    int tailleX;
    int tailleY;
    int positionX;
    int positionY;

    Point pnt;
    Axe x;
    Axe y;
    Axe z ;

public:
    Panel3D(std::string hello,int tailleX,int tailleY,int positionX,int positionY,Point pnt,Axe x,Axe y,Axe z);
    void afficher(sf::RenderWindow& window);
    sf::Vector2f centre();
    sf::Vector2f SumpixelPoint();
    sf::Vector2f pntActuelle();
};

