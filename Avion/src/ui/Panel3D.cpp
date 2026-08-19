#include "Panel3D.hpp"
#include <SFML/Graphics.hpp>
#include <string>
Panel3D::Panel3D(
    sf::RenderWindow& window,
    int tailleX,
    int tailleY,
    int positionX,
    int positionY,
    Axe x,
    Axe y,
    Axe z,
    Objet3D objet
    ,Camera c
)
    : window(window),
      tailleX(tailleX),
      tailleY(tailleY),
      positionX(positionX),
      positionY(positionY),
      x(x),
      y(y),
      z(z),
      objet(objet),
      c(c)
{
}

sf::Vector2f Panel3D::centre(){

    return sf::Vector2f((tailleX/2)+positionX,(tailleY/2)+positionY);

}

sf::Vector2f Panel3D::SumpixelPoint(Point pnt){
    sf::Vector2f pntX = x.pntPixel(pnt.getX());
    sf::Vector2f pntY = y.pntPixel(pnt.getY());
    sf::Vector2f pntZ = z.pntPixel(pnt.getZ());

    double XX=pntX.x + pntY.x + pntZ.x;
    double YY=pntX.y + pntY.y + pntZ.y;

    return sf::Vector2f(XX,YY);

}

sf::Vector2f Panel3D::pntActuelle(Point pnt){
    sf::Vector2f origine = centre();
    sf::Vector2f pnts = SumpixelPoint(pnt);
    
    double xFinal= origine.x + pnts.x;
    double yFinal= origine.y + pnts.y;

    return sf::Vector2f(xFinal,yFinal);
}

Point Panel3D::positFaceAuCam(Point P){
    double x = P.getX() - c.getX();
    double y = P.getY() - c.getY();
    double z = P.getZ() - c.getZ();

    Point p(x,y,z);
    return p;
}

Point Panel3D::roterTous(Point PCam){
    Point p=c.roterX(PCam);
    p=c.roterY(p);
    p=c.roterZ(p);

    return p;
}

void Panel3D::afficher()
{
    sf::RectangleShape zone3D;

    zone3D.setSize(sf::Vector2f(tailleX, tailleY));
    zone3D.setPosition(sf::Vector2f(positionX, positionY));

    window.draw(zone3D);

    std::vector<Point> pnt = objet.parcourir();

    for (Point& point : pnt)
    {
        // 1. Position du point par rapport à la caméra
        Point pntCam = positFaceAuCam(point);

        // 2. Rotation selon l'orientation de la caméra
        Point rotation = roterTous(pntCam);

        // 3. Projection en pixel
        sf::Vector2f pixel = pntActuelle(rotation);

        // 4. Affichage du point
        sf::CircleShape p(2);
        p.setFillColor(sf::Color::Blue);
        p.setPosition(pixel.x - 2, pixel.y - 2);

        window.draw(p);
    }
}


void Panel3D::tracerLigne(Point p1,Point p2){
    Point newP1=positFaceAuCam(p1);
    Point newP2=positFaceAuCam(p2);

    Point CamFinalroterXP1 = roterTous(newP1);
    Point CamFinalroterXP2 = roterTous(newP2);
    
    sf::Vector2f x = pntActuelle(CamFinalroterXP1);
    sf::Vector2f y = pntActuelle(CamFinalroterXP2);

    sf::VertexArray ligne(sf::Lines, 2);

    ligne[0].position = x;
    ligne[1].position = y;

    ligne[0].color = sf::Color::Red;
    ligne[1].color = sf::Color::Red;

    window.draw(ligne);
}

void Panel3D::colorFace(
    Point pnt1,
    Point pnt2,
    Point pnt3,
    Point pnt4,
    sf::Color couleur)
{
    // 1. Position par rapport à la caméra
    Point newP1 = positFaceAuCam(pnt1);
    Point newP2 = positFaceAuCam(pnt2);
    Point newP3 = positFaceAuCam(pnt3);
    Point newP4 = positFaceAuCam(pnt4);

    // 2. Rotation 
    Point rotP1 = roterTous(newP1);
    Point rotP2 = roterTous(newP2);
    Point rotP3 = roterTous(newP3);
    Point rotP4 = roterTous(newP4);

    // 3. Projection en pixels
    sf::Vector2f pt1 = pntActuelle(rotP1);
    sf::Vector2f pt2 = pntActuelle(rotP2);
    sf::Vector2f pt3 = pntActuelle(rotP3);
    sf::Vector2f pt4 = pntActuelle(rotP4);

    // 4. Création de la face
    sf::ConvexShape face;
    face.setPointCount(4);

    face.setPoint(0, pt1);
    face.setPoint(1, pt2);
    face.setPoint(2, pt3);
    face.setPoint(3, pt4);

    face.setFillColor(couleur);

    window.draw(face);
}
