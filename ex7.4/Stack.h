#ifndef Stack_h
#define Stack_h
#include <deque>
template <class T>
class Stack {
    public:
        Stack(){}
        int nitems() { return s.size(); }
        bool empty() { return (s.size()==0) ; }

        void push(T c) { 
            s.push_back(c);
        }

        T pop() { 
            if (empty()) {
                std::cout << "Stack::pop() Error: stack is empty" << std::endl ;
                return 0 ;
            }
            T val = s.back();    
            s.pop_back();
            return val;
        }

        void inspect(){
            if (empty()){
                std::cout << "Stack is empty" << std::endl;
            }
            else{
                for(int i= static_cast<int>(s.size())-1;i>=0;i--){
                std::cout << "Stack[" << i << "]=" << s[i] << std::endl; 
                }
            }
        }

    private:
        std::deque<T> s;
} ;
#endif