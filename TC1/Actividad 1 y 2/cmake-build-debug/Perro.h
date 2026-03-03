#ifndef TC1_PERRO_H
#define TC1_PERRO_H
using namespace std;
#include "Mamifero.h"

class Perro:public Mamifero{
public:
    ~Perro()override {}
    void sonido() override {
        cout<<"Sonido perro"<<endl;
    }
    void camina() {
        cout<<"Camina "<<endl;
    }
};


#endif //TC1_PERRO_H