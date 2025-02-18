#ifndef TELEPHONE_HH
#define TELEPHONE_HH

#include "Cable.hh"
#include "Housing.hh"
#include "Dialer.hh"
#include "Handset.hh"

class Telephone {
public:

  Telephone() { std::cout << "Telephone Constructor " << this << std::endl ; }
  Telephone(const Telephone& tel) : cable(tel.cable), housing(tel.housing), dialer(tel.dialer), handset(tel.handset){ 
    std::cout << "Telephone Copy Constructor " << this << std::endl ; 
    }
  ~Telephone() { std::cout << "Telephone Destructor " << this << std::endl ; }

private:

  Cable cable ;
  Housing housing ;
  Dialer dialer ;
  Handset handset ;

} ;

#endif 
