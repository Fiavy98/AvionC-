#include "MainPanel.hpp"
#include "Panel3D.hpp"
#include "../logic/Axe.hpp"
#include "../logic/Point.hpp"


void MainPanel::afficherComposants(sf::RenderWindow& window)
{
    int tailleX =800;
    int tailleY =400;
    int positionX =40;
    int positionY =80;

    Axe x("x",50,0);
    Axe y("y",0,-50);
    Axe z("z",-25,-25);

    Point p(1,1,1);

    Panel3D panel3d(
        "salama ee",
        tailleX,
        tailleY,
        positionX,
        positionY,p,
        x,
        y,
        z);

    panel3d.afficher(window);

}