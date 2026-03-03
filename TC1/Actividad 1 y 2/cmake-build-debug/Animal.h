#ifndef TC1_ANIMAL_H
#define TC1_ANIMAL_H
#include <iostream>
#include <ostream>
using namespace std;

class Animal {
public:
    virtual void sonido() {
        cout<<"Sonido"<<endl;
    }
    virtual ~ Animal(){}
};


#endif //TC1_ANIMAL_H