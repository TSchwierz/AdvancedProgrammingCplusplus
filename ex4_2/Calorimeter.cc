#include "Calorimeter.h"
Calorimeter::Calorimeter(int sizex, int sizey, int x, int y, int z) : grid(sizex, sizey), p(x,y,z){
}
CaloGrid& Calorimeter::getGrid(){
    return grid;
}
void Calorimeter::setGrid(CaloGrid& grid_){
    grid = grid_;
}
const CaloGrid& Calorimeter::getGrid() const{
    return const_cast<CaloGrid&>(this->grid);
}
Point& Calorimeter::getPosition(){
    return p;
}
void Calorimeter::setPosition(int x, int y, int z){
    p.setXYZ(x,y,z);
}
const Point& Calorimeter::getPosition() const{
    return const_cast<Point&>(this->p);
}