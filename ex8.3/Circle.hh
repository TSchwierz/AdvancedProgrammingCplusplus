#ifndef Circle_HH
#define Circle_HH

#include "Shape.hh"
#include <cmath>

class Circle: public Shape {
public:

  // Constructor, destructor
  Circle(double _radius) : radius(_radius) {} ;
  virtual ~Circle() {} ;

  // Implementation of abstract interface
  virtual double surface() const { return M_PI * radius*radius ; }
  virtual double circumference() const { return  2* M_PI *radius ; }
  virtual const char* shapeName() const { return "Circle"; }

private:

  double radius ;

} ; 

#endif
