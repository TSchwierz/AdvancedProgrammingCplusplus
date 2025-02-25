#ifndef CaloCell_h
#define CaloCell_h
class CaloCell{
    public:
        CaloCell(int id, double initial_energy);
        CaloCell(const CaloCell& cell_copy);
        CaloCell();
        ~CaloCell();
        int getID() const;
        double getEnergy() const;
        void setID(int);
        void setEnergy(double);
    private:
        double energy;
        int ID; // I would normally assume ID to be constant, but since there should be a modifier function for it, it would make the implementation unnecessary complex
};
#endif

