#ifndef Calorimeter_h
#define Calorimeter_h
#include "Point.h"
#include "CaloGrid.h"
class Calorimeter{
    public:
        Calorimeter(int sizex, int sizey, int x=0, int y=0, int z=0);
        CaloGrid& getGrid();
        void setGrid(CaloGrid& grid);
        const CaloGrid& getGrid() const;
        Point& getPosition();
        void setPosition(int x, int y, int z);
        const Point& getPosition() const;
    private:
        Point p;
        CaloGrid grid;
};
#endif