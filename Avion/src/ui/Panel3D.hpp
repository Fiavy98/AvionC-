#include <SFML/Graphics.hpp>
#include <string>
#include "../logic/Axe.hpp"
#include "../logic/Point.hpp"
#include "../logic/Objet3D.hpp"
#include "../logic/Camera.hpp"

class Panel3D
{
private:
    sf::RenderWindow& window;
    int tailleX;
    int tailleY;
    int positionX;
    int positionY;

    Axe x;
    Axe y;
    Axe z ;

    Objet3D objet;

    Camera c;

public:
    Panel3D(sf::RenderWindow& window,int tailleX,int tailleY,int positionX,int positionY,Axe x,Axe y,Axe z,Objet3D objet,Camera c);
    void afficher();
    sf::Vector2f centre();
    sf::Vector2f SumpixelPoint(Point pnt);
    sf::Vector2f pntActuelle(Point pnt);
    Point positFaceAuCam(Point P);
    Point roterTous(Point PCam);
    void tracerLigne(Point p1,Point p2);
    void colorFace(Point p1,Point p2,Point p3,Point p4,sf::Color couleur);
};

