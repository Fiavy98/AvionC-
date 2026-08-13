#include "Panel3D.hpp"

Panel3D::Panel3D(
    std::string hello,
    int tailleX,
    int tailleY,
    int positionX,
    int positionY,
    Point pnt,
    Axe x,
    Axe y,
    Axe z
)
    : hello(hello),
      tailleX(tailleX),
      tailleY(tailleY),
      positionX(positionX),
      positionY(positionY),
      pnt(pnt),
      x(x),
      y(y),
      z(z)
{
}

sf::Vector2f Panel3D::centre(){

    return sf::Vector2f((tailleX/2)+positionX,(tailleY/2)+positionY);

}

sf::Vector2f Panel3D::SumpixelPoint(){
    sf::Vector2f pntX = x.pntPixel(pnt.getX());
    sf::Vector2f pntY = y.pntPixel(pnt.getY());
    sf::Vector2f pntZ = z.pntPixel(pnt.getZ());

    int XX=pntX.x + pntY.x + pntZ.x;
    int YY=pntX.y + pntY.y + pntZ.y;

    return sf::Vector2f(XX,YY);

}

sf::Vector2f Panel3D::pntActuelle(){
    sf::Vector2f origine = centre();
    sf::Vector2f pnt = SumpixelPoint();
    
    int xFinal= origine.x + pnt.x;
    int yFinal= origine.y + pnt.y;

    return sf::Vector2f(xFinal,yFinal);
}


void Panel3D::afficher(sf::RenderWindow& window)
{
    sf::RectangleShape zone3D;

    zone3D.setSize(sf::Vector2f(tailleX, tailleY));
    zone3D.setPosition(sf::Vector2f(positionX, positionY));

    // Centre
    sf::Vector2f position = centre();
    sf::CircleShape origine(5);
    origine.setFillColor(sf::Color::Red);
    origine.setPosition(sf::Vector2f(position.x - 5, position.y - 5));

    // Point
    sf::Vector2f pnt = pntActuelle();
    sf::CircleShape p(5);
    p.setFillColor(sf::Color::Blue);
    p.setPosition(sf::Vector2f(pnt.x - 5, pnt.y - 5));

    window.draw(zone3D);
    window.draw(origine);
    window.draw(p);

}