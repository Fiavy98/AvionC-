#pragma once
#include <SFML/Graphics.hpp>
#include <string>
#include "Point.hpp"

class Objet3D
{
private:
    std::vector<Point> points;
public:
    Objet3D(std::vector<Point> points);
    std::vector<Point> parcourir();
};

