#include <iostream>
#include "Employee.hh"
#include "Manager.hh"
#include <set>

using namespace std;

void printAllCards(set<Employee*> directory){
    for (const auto* emp : directory){
        (emp)->businessCard();
    }
}
void printAllCards(set<Employee*>::const_iterator begin, set<Employee*>::const_iterator end){
    while(begin != end){
        (*begin)->businessCard();
        begin++;
    }
}


int main(){
    Employee e1("Wouter", 3500);
    Employee e2("Ivo", 41000);

    set<Employee*> emps = {&e1, &e2};
    Manager m1("Stan", 100000, emps);

    set<Employee*> JosCrew;
    Manager m2("Jo", 2.5, JosCrew);

    Manager topdog("Frank", 12345679, {&m1});
    topdog.addSubordinate(m2);

    set<Employee*> all = {&e1, &e2, &m1, &m2, &topdog};

    //printAllCards(all);
    printAllCards(all.begin(), all.end());
    return 0; 

    /*
    d) No it doesn't differ since I used the virtual modifier already in 8.1.
        Not using virtual will result in all business cards being printed in the employee version, without the additions we made to the manager styles.
    */
}