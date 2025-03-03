#include "Point.h"
#include <iostream>
Point::Point(double x_, double y_, double z_){
    x = x_;
    y = y_;
    z = z_;
}
Point::~Point(){}
double Point::getX() const {return x; }
double Point::getY() const {return y; }
double Point::getZ() const {return z; }
void Point::setXYZ(double x_, double y_, double z_){
    setX(x_); setY(y_); setZ(z_);
}
void Point::setX(double x_) {x = x_;}
void Point::setY(double y_) {y = y_;}
void Point::setZ(double z_) {z = z_;}
void Point::printPoint() const{
    std::cout << "Point:(x, y, z)=" << x << ", " << y << ", " << z << ")" << std::endl;
}