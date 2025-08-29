#include <iostream>
#include <stdexcept>
#include "Rectangle.h"
#include <format>


// The stdexcept include file is included so that your functions
// may throw standard exceptions when needed. For example, part of the implementation
// of the scale function should throw an exception if the factor is less than or 
// equal to 0. 
//   ... if (factor <= 0) throw std::invalid_argument("x must be positive");


Rectangle::Rectangle(int xx0, int yy0, int xx1, int yy1) {
    if (xx0 >= xx1 || yy0 >= yy1) throw std::invalid_argument("Invalid argument");
    else {
        x0 = xx0;
        y0 = yy0;
        x1 = xx1;
        y1 = yy1;
    }
}

Rectangle Rectangle::operator+ (const Rectangle &other) const{
    Rectangle res;
    res.x0 = std::min(x0, other.x0);
    res.y0 = std::min(y0, other.y0);
    res.x1 = std::max(x1, other.x1);
    res.y1 = std::max(y1, other.y1);
    return res;
}

bool Rectangle::operator== (const Rectangle &other) const{
    return (x0 == other.x0 && x1 == other.x1 && y0 == other.y0 && y1 == other.y1);
}

bool Rectangle::operator< (const Rectangle &other) const{
    float centerX = (x1+x0)/2.;
    float centerY = (y1+y0)/2.;
    float otherCenterX = (other.x1+other.x0)/2.;
    float otherCenterY = (other.y1+other.y0)/2.;

    return (centerX * centerX + centerY * centerY) < (otherCenterX * otherCenterX + otherCenterY * otherCenterY);

}

std::string Rectangle::toString() const {
    return std::format("({},{}),({},{})",x0,y0,x1,y1);
}