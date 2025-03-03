#include <iostream>
#include "CaloCell.h"
#include "Point.h"
#include "CaloGrid.h"
#include "Calorimeter.h"

using namespace std;

int main(int argc, char ** argv){
    CaloCell cell(1, 15);
    Point p;
    Point q(1,2,3);
    CaloGrid grid(2, 2);
    cout << "ID:" << cell.getID() << " Energy:" << cell.getEnergy() << endl;
    cout << "p:(" << p.getX() << ", " << p.getY() << ", " << p.getZ() << ")" << endl;
    cout << "q:(" << q.getX() << ", " << q.getY() << ", " << q.getZ() << ")" << endl;
    grid.printGrid();
    cell.setID(2);
    cell.setEnergy(4);
    p.setXYZ(2.4, 4.2, 42);
    CaloCell* gcell = grid.cell(0,1);
    gcell->setEnergy(666);
    const CaloCell* g_const_cell = grid.cell(1,0);
    cout << "const cell energy: " << g_const_cell->getEnergy() << endl;
    //g_const_cell->setEnergy(333); // This line throws an error at compiling (as it should)
    cout << "p:(" << p.getX() << ", " << p.getY() << ", " << p.getZ() << ")" << endl;
    cout << "ID:" << cell.getID() << " Energy:" << cell.getEnergy() << endl;
    grid.printGrid();
    cout << " --- Test Calorimeter --- " << endl;
    Calorimeter meter(10, 2);
    const CaloGrid mgrid = meter.getGrid();
    mgrid.printGrid();
    meter.setPosition(p.getX(), p.getY(), p.getZ());
    cout << "set grid" << endl;
    
    meter.setGrid(grid); //<- this makes trouble
    
    meter.getPosition().printPoint();
    meter.getGrid().printGrid();
    return 0;
}