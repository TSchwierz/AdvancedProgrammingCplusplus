#ifndef Stack_h
#define Stack_h
const int LEN = 80 ; // default stack length
class Stack {
    public:
        Stack();
        int nitems();
        bool full();
        bool empty(); 
        void push(double c);
        double pop();
        void inspect();

    private:
        double s[LEN] ;
        int count ;
        void init();
} ;
#endif