#include <iostream>
#include "Employee.hh"
#include "Manager.hh"
#include <set>

using namespace std;

int main(){
    Employee e1("Wouter", 3500);
    Employee e2("Ivo", 41000);
    e1.businessCard();
    cout << "Salary:" << e1.salary() << " per year." << endl;

    set<Employee*> emps = {&e1, &e2};
    Manager m1("Stan", 100000, emps);
    m1.businessCard();
    cout << "Salary:" << m1.salary() << " per year." << endl;

    set<Employee*> JosCrew;
    Manager m2("Jo", 2.5, JosCrew);

    Manager topdog("Frank", 12345679, {&m1});
    topdog.addSubordinate(m2);

    cout << " ||| Testing ||| " << endl;
    for (const auto* man : topdog.listOfSubordinates()){
        (man)->businessCard();
    } // This test shows that even though managers were added as employees in Frank's list, they use their manager style business card and can thus still be recognised as managers

    cout << " ||| All Cards ||| " << endl;
    topdog.businessCard();
    m1.businessCard();
    m2.businessCard();
    e1.businessCard();
    e2.businessCard();
    return 0;

    /*

    f) Yes, Up to this point, there is no difference in behaviour outside the extra variable of the subordinate set.
    l) No problems thanks to polymorphism. This is because I enabled dynamic binding by using the virtual modifier for the businesscard function in employee.hh. 
       without this modifier any function overriden by the manager implementation will not function as wished 
    */
}