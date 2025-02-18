#include <iostream>
#include "CaloCell.h"

using namespace std;

int main(int argc, char ** argv){
    CaloCell cell(1, 15);
    cout << "ID:" << cell.getID() << " Energy:" << cell.getEnergy() << endl;
    cell.setID(2);
    cell.setEnergy(4);
    cout << "ID:" << cell.getID() << " Energy:" << cell.getEnergy() << endl;
    return 0;
}