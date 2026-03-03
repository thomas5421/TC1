#include <iostream>
#include "cmake-build-debug/Perro.h"
using namespace std;

int main() {
    Perro p1;
    Animal * a1 =&p1;
    Mamifero* m1 =&p1;
    a1->sonido();
    m1->sonido();
    Animal * a2 = new Perro();
    Perro* p2=dynamic_cast<Perro*>(a2);
    Animal* a3 = new Mamifero();
    Perro* p3=dynamic_cast<Perro*>(a3);
    if (p2!=nullptr) {
        p2->sonido();
    }
    else {
        cout<<"fallo el cast";
    }

    if (p3!=nullptr) {
        p3->sonido();
    }
    else {
        cout<<"fallo el cast";
    }


    return 0;
}