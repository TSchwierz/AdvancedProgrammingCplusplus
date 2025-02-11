#include <iostream>
#include "Stack.h"
#include <vector>
using namespace std ;

Stack::Stack(int size=10) {Stack::init(size, 0);} 
int Stack::nitems() { return count; }
bool Stack::full() { return (count==size) ; }
bool Stack::empty() { return (count==0) ; }

void Stack::init(int size_, int count_) { 
  count = count_; 
  size = size_; 
  s = new double[size];
  }

Stack::~Stack(){
  cout << "Deconstructing" << endl;
  delete s;
}

Stack::Stack(Stack& sorigin){
  init(sorigin.size, sorigin.count);
  //pointer needs to be copied elementwise
  for(int i=0;i<count;i++){
    s[i] = sorigin.s[i];
  }
}

void Stack::push(double c) { 
  if (full()) {
    Stack::grow(4);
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
      cout << "Stack[" << i << "]=" << s[i] << endl; 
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