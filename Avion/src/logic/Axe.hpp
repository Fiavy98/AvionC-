#pragma once

#include <SFML/Graphics.hpp>
#include <string>

class Axe
{
private:
    std::string name;
    int PixelX;
    int pixelY;
public:
    Axe(std::string name,int PixelX,int pixelY);
    sf::Vector2f pntPixel(int pnt);
    
};
