#ifndef Manager_HH
#define Manager_HH

#include <string>
#include <iostream>
#include <set>
using namespace std ;

class Manager : public Employee {

public:
  // Constructor
  Manager(const char* name, double salary, set<Employee*> sub) : Employee(name, salary), _subordinates(sub) {}

  // Accessors
  //const char* name() const { return _name.c_str() ; }
  const set<Employee*>& listOfSubordinates() const { return _subordinates;}


  // Modifiers
  void addSubordinate(Employee& empl){
    _subordinates.insert(&empl);
  }

  void businessCard(ostream& os = cout) const {
    Employee::businessCard(os);
    os << "Managing following employees:" << endl;
    set<Employee*>::iterator it; 
    for (it = _subordinates.begin(); it != _subordinates.end(); ++it) {
      cout << (*it)->name() << "\n";
    }
  }
  
private:
  set<Employee*> _subordinates;
} ;

#endif

/*
Using a set instead of a list is better because it treads every item as unique and avoids inserting the same object twice. A set also automatically sorts every item.
*/