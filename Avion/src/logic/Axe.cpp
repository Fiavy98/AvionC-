#include "Axe.hpp"

Axe::Axe(std::string name,int PixelX,int pixelY)
    :name(name),PixelX(PixelX),pixelY(pixelY)
{
}

sf::Vector2f Axe::pntPixel(int pnt){

    return sf::Vector2f(pnt*PixelX,pnt*pixelY);

}


