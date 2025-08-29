#ifndef Counter_h
#define Counter_h
class Counter {
    public:
        Counter();
        ~Counter();
        static int getCounter();
    private:
        static int counter_int;
} ;
#endif