#include "Camera.hpp"
#include <cmath>

Camera::Camera(Point C,int rotX,int rotY,int rotZ) 
    :C(C),rotX(rotX),rotY(rotY),rotZ(rotZ)
{
}

void Camera::setPosition(Point news){
    C.setX(news.getX());
    C.setY(news.getY());
    C.setZ(news.getZ());
}

double Camera::getX()
{
    return C.getX();
}

double Camera::getY()
{
    return C.getY();
}

double Camera::getZ()
{
    return C.getZ();
}

Point Camera::roterX(Point p)
{
    double angle = rotX * M_PI / 180.0;

    double cosAngle = std::cos(angle);
    double sinAngle = std::sin(angle);

    double xp = p.getX();

    double yp = p.getY() * cosAngle
              - p.getZ() * sinAngle;

    double zp = p.getY() * sinAngle
              + p.getZ() * cosAngle;

    return Point(xp, yp, zp);
}

Point Camera::roterY(Point p)
{
    double angle = rotY * M_PI / 180.0;

    double cosAngle = std::cos(angle);
    double sinAngle = std::sin(angle);

    double xp = p.getX() * cosAngle
              + p.getZ() * sinAngle;

    double yp = p.getY();

    double zp = -p.getX() * sinAngle
              + p.getZ() * cosAngle;

    return Point(xp, yp, zp);
}

Point Camera::roterZ(Point p)
{
    double angle = rotZ * M_PI / 180.0;

    double cosAngle = std::cos(angle);
    double sinAngle = std::sin(angle);

    double xp = p.getX() * cosAngle
              - p.getY() * sinAngle;

    double yp = p.getX() * sinAngle
              + p.getY() * cosAngle;

    double zp = p.getZ();

    return Point(xp, yp, zp);
}


