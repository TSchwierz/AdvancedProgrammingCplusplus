#ifndef Point_h
#define Point_h
class Point{
    public:
        Point(double x_=0, double y_=0, double z_=0);
        ~Point();
        double getX() const;
        double getY() const;
        double getZ() const;
        void setXYZ(double x_, double y_, double z_);
        void printPoint() const;
    private:
        void setX(double x);
        void setY(double y);
        void setZ(double z);
        double x;
        double y;
        double z;
};
#endif