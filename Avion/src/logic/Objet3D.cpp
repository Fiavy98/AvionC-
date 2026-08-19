#include "Objet3D.hpp"

Objet3D::Objet3D(std::vector<Point> points)
    : points(points)
{
}

std::vector<Point> Objet3D::parcourir()
{
    std::vector<Point> pnt;  

    for (Point& point : points)
    {
        pnt.push_back(point);  
    }

    return pnt;
}

