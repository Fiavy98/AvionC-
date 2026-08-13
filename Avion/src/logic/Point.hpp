#pragma once

#include <SFML/Graphics.hpp>
#include <string>
#include "Axe.hpp"
class Point
{
private:
    int x;
    int y;
    int z;

public:
    Point(int x,int y,int z);
    int getX();
    int getY();
    int getZ();
};



