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
  Dialer(const Dialer& dia) : buttons(new Button[12]){ 
    for(int i =0; i<12;i++){
      buttons[i] = Button(dia.buttons[i]);
    }
    std::cout << "Dialer Copy Constructor " << this << std::endl ; 
    }
  ~Dialer() { delete[] buttons; std::cout << "Dialer Destructor " << this << std::endl ; }

private:

  Button* buttons;

} ;

#endif 

/*
Which this version the copy constructor of each button is called to create a temporary object that is assigned to the newly created button of the copied Dialer.
This calls the button constructor to allocate the new array, then calls the copy constructor and subsequent destructor for each button.

The code could be changed by omitting the call for the copy constructor -> i.e. buttons[i] = dia.buttons[i];
Now the value is assigned directly without constructing a temporary button first.
*/
