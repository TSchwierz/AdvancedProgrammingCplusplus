#include <iostream>
#include "Stack.h"
#include <vector>
using namespace std ;

Stack::Stack(int len=10) {Stack::init(len);} // using default argument on constructor
/* specifing the size can be useful if the maximal needed space is known 
beforehand to minimise the need to call the memory intensive grow method. */
int Stack::nitems() { return count; }
bool Stack::full() { return (count==size) ; }
bool Stack::empty() { return (count==0) ; }

void Stack::init(int len) { 
  count = 0 ; 
  size = len; 
  s = new double[size];
  }

Stack::~Stack(){
  cout << "Deconstructing" << endl;
  delete s;
}

void Stack::push(double c) { 
  if (full()) {
    Stack::grow(4);
    /* The disadvantage of small increase would be an increased computational time.
    since grow would have to be called everytime a new item is added when full.
    On the flipside allocating a larger buffer size might result in memory issue quicker.*/
    //cout << "Stack::push() Error: stack is full" << endl ;
    //return ;
  }
  s[count++]=c;
}

double Stack::pop() { 
  if (empty()) {
    cout << "Stack::pop() Error: stack is empty" << endl ;
    return 0 ;
  }    
  return s[count--];
}

void Stack::inspect(){
  if (Stack::empty()){
    cout << "Stack is empty" << endl;
  }
  else{
    for(int i=count-1;i>=0;i--){
      cout << "Stack[" << i << "]=" << s[i] << endl;  double* aux = new double[size];
    }
  }
}

void Stack::grow(int delta){
  if (delta <= 0){
    cout << "Delta should be positive int but was :" << delta << endl;
  }
  size += delta;
  double* aux = new double[size];
  for(int i = 0 ;i<count;i++){
    aux[i] = s[i];
  }
  delete s;
  s = aux;
}