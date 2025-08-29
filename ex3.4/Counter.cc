#include "Counter.h"

Counter::Counter(){
    Counter::counter_int++;
}
Counter::~Counter(){
    Counter::counter_int--;
}
int Counter::getCounter(){
    return Counter::counter_int;
}

int Counter::counter_int = 0;