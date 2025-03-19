#ifndef Stack_h
#define Stack_h
#include "Array.hh"
template <class T>
class Stack {
    public:
        Stack(int size=10) : s(size) {count = 0;}
        int nitems() { return count; }
        bool full() { return (count==s.size()) ; }
        bool empty() { return (count==0) ; }
        void push(T c) { 
            if (full()) {
                s.resize(s.size()+10);
            }
            s[count++]=c;
        }

        T pop() { 
            if (empty()) {
                std::cout << "Stack::pop() Error: stack is empty" << std::endl ;
                return 0 ;
            }    
            return s[count--];
        }

        void inspect(){
            if (empty()){
                std::cout << "Stack is empty" << std::endl;
            }
            else{
                for(int i=count-1;i>=0;i--){
                std::cout << "Stack[" << i << "]=" << s[i] << std::endl; 
                }
            }
        }

    private:
        int count;
        Array<T> s;
} ;
#endif