#include <iostream>
#include "Stack.h"
using namespace std ;

Stack::Stack() {Stack::init();}
void Stack::init() { count = 0 ; }
int Stack::nitems() { return count ; }
bool Stack::full() { return (count==LEN) ; }
bool Stack::empty() { return (count==0) ; }

void Stack::push(double c) { 
  if (full()) {
    cout << "Stack::push() Error: stack is full" << endl ;
    return ;
  }
  s[count++] = c ;
}

double Stack::pop() { 
  if (empty()) {
    cout << "Stack::pop() Error: stack is empty" << endl ;
    return 0 ;
  }    
  return s[--count] ;
}

void Stack::inspect(){
  if (Stack::empty()){
    cout << "Stack is empty" << endl;
  }
  else{
  for(int i=count-1;i>=0;i--){
    cout << "Stack[" << i << "]=" << s[i] << endl;
  }
  }
}