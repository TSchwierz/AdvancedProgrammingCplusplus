#include <iostream>
#include "Shape.hh"
#include "Square.hh"
#include "Circle.hh"
#include <list>

using namespace std;

void listShape(list<Shape*> l) {
    int count = 1;
    for (auto it = l.begin(); it != l.end(); ++it) {
        cout << "Shape " << count << " " << (*it)->shapeName() << " - Area: " << (*it)->surface() << ", Circumference: " << (*it)->circumference() << endl;
        count++;
    }
}

int main(){

    Square s1(2.0);
    Square s2(4.0);
    Square s3(6.1); 
    Circle c1(1.5);
    Circle c2(2.17);
    Circle c3(4.20);

    //cout << c3.surface() << endl;
    list<Shape*> shapeList = {&s1, &c1, &s2, &c2, &s3, &c3};
    listShape(shapeList);
    
    return 0;
}

/*
f) the compiler complains that its not possible to declare variables of type Circle or Square since they are abstract.
    This is due to the function shapeName being virtual and pure within square/circle
    I.e. any non-abstract class needs to implement all virtual classes of their parents. Abstract classes cannot be used to instantiate a variable.
*/