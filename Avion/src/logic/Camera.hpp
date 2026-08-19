#pragma once
#include <SFML/Graphics.hpp>
#include <string>
#include "Point.hpp"

class Camera
{
private:
    Point C;
    int rotX;
    int rotY;
    int rotZ;
public:
    Camera(Point C,int rotX,int rotY,int rotZ);
    void setPosition(Point news);

    double getX();
    double getY();
    double getZ();

    Point roterX(Point p);
    Point roterY(Point p);
    Point roterZ(Point p);


};

