#include <iostream>
#ifndef DIALER_HH
#define DIALER_HH

#include "Button.hh"

class Dialer {
public:

  Dialer(int button_nr=12) { 
    buttons = new Button[button_nr];
    std::cout << "Dialer Constructor " << this << std::endl ;
     }
  Dialer(const Dialer& dia) { 
    buttons = new Button[12];
    for(int i =0; i<12;i++){
      buttons[i]=dia.buttons[i];
    }
    std::cout << "Dialer Copy Constructor " << this << std::endl ; 
    }
  ~Dialer() { delete[] buttons; std::cout << "Dialer Destructor " << this << std::endl ; }

private:

  Button* buttons;

} ;

#endif 
