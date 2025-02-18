#ifndef CaloCell_h
#define CaloCell_h
class CaloCell{
    public:
        CaloCell(int id, double initial_energy);
        ~CaloCell();
        int getID();
        double getEnergy();
        void setID(int);
        void setEnergy(double);
    private:
        double energy;
        int ID;
};
#endif

