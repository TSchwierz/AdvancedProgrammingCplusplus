#include "CaloCell.h"
CaloCell::CaloCell(){
    ID = 0;
    energy = 0.0;
}
CaloCell::CaloCell(int id = 0, double initial_energy = 0.0){
    ID = id;
    energy = initial_energy;
}
CaloCell::CaloCell(const CaloCell& cell_copy){
    ID = cell_copy.ID;
    energy = cell_copy.energy;
}
CaloCell::~CaloCell(){
}
int CaloCell::getID() const{
    return ID;
}
double CaloCell::getEnergy() const{
    return energy;
}
void CaloCell::setID(int new_id){
    ID = new_id;
}
void CaloCell::setEnergy(double new_energy){
    energy = new_energy;
}