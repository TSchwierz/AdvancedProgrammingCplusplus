#include "CaloCell.h"
CaloCell::CaloCell(int id, double initial_energy){
    ID = id;
    energy = initial_energy;
}
CaloCell::~CaloCell(){
}
int CaloCell::getID(){
    return ID;
}
double CaloCell::getEnergy(){
    return energy;
}
void CaloCell::setID(int new_id){
    ID = new_id;
}
void CaloCell::setEnergy(double new_energy){
    energy = new_energy;
}