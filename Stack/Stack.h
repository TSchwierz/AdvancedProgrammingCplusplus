#ifndef Stack_h
#define Stack_h
#include <vector>
class Stack {
    public:
        Stack(int len);
        ~Stack();
        int nitems();
        bool full();
        bool empty(); 
        void push(double c);
        double pop();
        void inspect();
        void grow(unsigned int delta);

    private:
        int count;
        int size;
        double* s;
        void init(int len);
} ;
#endif