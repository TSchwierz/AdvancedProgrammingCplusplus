#include "CaloGrid.h"
#include <iostream>
CaloGrid::CaloGrid(int nx_, int ny_){
    nx = nx_;
    ny = ny_;
    int n = nx*ny;
    grid = new CaloCell[n];
    for (int i=0; i<n; i++){
        grid[i] = CaloCell(i, 0.0);
    }
}
CaloGrid::CaloGrid(const CaloGrid& grid_c){
    nx = grid_c.nx;
    ny = grid_c.ny;
    int n = nx*ny;
    grid = new CaloCell[n];
    for (int i=0; i<n; i++){
        grid[i] = grid_c.grid[i];
    }
    std::cout << "Grid Copy Constructor" << std::endl;
}
CaloGrid::~CaloGrid(){
    std::cout << "Deconstrucing grid" <<std::endl; 
    delete[] grid;
}
const CaloCell* CaloGrid::cell(int x, int y) const {
    if (x>=0 and x<nx and y>=0 and y < ny){
        int i = nx*y+x;
        return &grid[i];
    }
    else{
        std::cout << "x and y outside of range:(" << nx << ", " << ny << ")." << std::endl;
        return NULL;
    }
}
CaloCell* CaloGrid::cell(int x, int y){
    return const_cast<CaloCell*>(static_cast<const CaloGrid*>(this)->cell(x, y));
}
void CaloGrid::printGrid() const{
    std::cout << "Grid of size " << nx << "x" << ny << ":" << std::endl;
    for (int i=0;i<nx*ny;i++){
        std::cout << "ID:" << grid[i].getID() << " Energy:" << grid[i].getEnergy() << std::endl;
    }
}

CaloGrid& CaloGrid::operator=(const CaloGrid& other) {
    delete[] grid;     // Free current memory
    
    nx = other.nx;
    ny = other.ny;
    int n = nx * ny;
    grid = new CaloCell[n];  // Allocate new memory
    
    for (int i = 0; i < n; i++) {
        grid[i] = other.grid[i];  // Deep copy
    }
    return *this;
}