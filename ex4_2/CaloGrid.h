#ifndef CaloGrid_h
#define CaloGrid_h
#include "CaloCell.h"
class CaloGrid{
    public:
        CaloGrid(int nx, int ny);
        CaloGrid(const CaloGrid& grid);
        ~CaloGrid();
        CaloCell* cell(int x, int y);
        const CaloCell* cell(int x, int y) const;
        void printGrid() const;
    private:
        int nx;
        int ny;
        CaloCell* grid;
};
#endif