#ifndef ACTIVIDAD_3_LIBRO_H
#define ACTIVIDAD_3_LIBRO_H
#include <string>
#include <iostream>

#include "Autor.h"
using namespace std;

class Autor;
class Libro {
private:
    string titulo;
    Autor *autor;
public:
    Libro(const string& t, Autor* a);
    ~Libro();

};


#endif //ACTIVIDAD_3_LIBRO_H