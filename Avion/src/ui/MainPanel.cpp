#include "MainPanel.hpp"
#include "Panel3D.hpp"

#include "../logic/Axe.hpp"
#include "../logic/Point.hpp"
#include "../logic/Objet3D.hpp"
#include "../logic/Camera.hpp"

void MainPanel::afficherComposants(sf::RenderWindow& window)
{
    int tailleX   = 800;
    int tailleY   = 400;
    int positionX = 40;
    int positionY = 80;

    // Axes
    Axe x("x", 30, 0);
    Axe y("y", 0, -30);
    Axe z("z", -5, -5);

    // Nez
    Point p1(0, 4, 0);

    // Avant du fuselage
    Point p2(-0.6, 2.2,  0.4);
    Point p3( 0.6, 2.2,  0.4);
    Point p4(-0.6, 2.2, -0.4);
    Point p5( 0.6, 2.2, -0.4);

    // Arrière du fuselage
    Point p6(-0.5, -1.8,  0.35);
    Point p7( 0.5, -1.8,  0.35);
    Point p8(-0.5, -1.8, -0.35);
    Point p9( 0.5, -1.8, -0.35);

    // Aile gauche
    Point p10(-3.5, -0.2, 0);
    Point p11(-3.0, -1.8, 0);

    // Aile droite
    Point p12(3.5, -0.2, 0);
    Point p13(3.0, -1.8, 0);

    // Empennage gauche
    Point p14(-1.8, -2.7, 0);
    Point p15(-1.3, -3.4, 0);

    // Empennage droit
    Point p16(1.8, -2.7, 0);
    Point p17(1.3, -3.4, 0);

    std::vector<Point> points =
    {
        p1, p2, p3, p4, p5,
        p6, p7, p8, p9,
        p10, p11,
        p12, p13,
        p14, p15,
        p16, p17
    };

    Objet3D objet(points);

    // =====================================================
    // Camera - aucune rotation pour le moment
    // =====================================================

    int rotX = 0;
    int rotY = -180;
    int rotZ = 0;

    Point positionCamera(0, 0, 0);

    Camera cam(positionCamera, rotX, rotY, rotZ);

    // =====================================================
    // Panel
    // =====================================================

    Panel3D panel3d(
        window,
        tailleX,
        tailleY,
        positionX,
        positionY,
        x,
        y,
        z,
        objet,
        cam
    );

    // Afficher les sommets
    panel3d.afficher();

    // Face supérieure
    panel3d.colorFace(p2, p3, p7, p6,sf::Color::Blue);

    // Face inférieure
    panel3d.colorFace(p4, p8, p9, p5,sf::Color(50, 50, 80));

    // Côté gauche
    panel3d.colorFace(p2, p6, p8, p4,sf::Color(80, 120, 200));

    // Côté droit
    panel3d.colorFace(p3, p5, p9, p7,sf::Color(100, 150, 220));

    // Avant
    panel3d.colorFace(p2, p3, p5, p4,sf::Color::Red);

    // Arrière
    panel3d.colorFace(p6, p7, p9, p8,sf::Color(120, 120, 150));

    // Aile gauche
    panel3d.colorFace(p2, p6, p11, p10,sf::Color::Green);

    // Aile droite
    panel3d.colorFace( p3, p12, p13, p7,sf::Color::Green);

    // Empennage gauche
    panel3d.colorFace(p6, p14, p15, p8,sf::Color::Yellow);
    panel3d.colorFace(p7, p9, p17, p16,sf::Color::Yellow);

    // =====================================================
    // LIGNES PRINCIPALES
    // =====================================================

    // Nez
    panel3d.tracerLigne(p1, p2);
    panel3d.tracerLigne(p1, p3);
    panel3d.tracerLigne(p1, p4);
    panel3d.tracerLigne(p1, p5);

    // Fuselage
    panel3d.tracerLigne(p2, p6);
    panel3d.tracerLigne(p3, p7);
    panel3d.tracerLigne(p4, p8);
    panel3d.tracerLigne(p5, p9);

    // Aile gauche
    panel3d.tracerLigne(p6, p11);
    panel3d.tracerLigne(p11, p10);

    // Aile droite
    panel3d.tracerLigne(p7, p13);
    panel3d.tracerLigne(p13, p12);

    // Queue gauche
    panel3d.tracerLigne(p6, p14);
    panel3d.tracerLigne(p14, p15);

    // Queue droite
    panel3d.tracerLigne(p7, p16);
    panel3d.tracerLigne(p16, p17);
}