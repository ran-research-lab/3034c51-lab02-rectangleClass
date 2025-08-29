#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <iostream>

class Rectangle {
private:
    int x0, y0, x1, y1;
public:
    Rectangle(): x0(0),y0(0),x1(1),y1(1) {}
    Rectangle(int xx0, int yy0, int xx1, int yy1);
    Rectangle operator+ (const Rectangle &other) const;
    bool operator== (const Rectangle &other) const;
    bool operator< (const Rectangle &other) const;
    std::string toString() const;
};

#endif