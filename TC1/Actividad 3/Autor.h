#ifndef ACTIVIDAD_3_AUTOR_H
#define ACTIVIDAD_3_AUTOR_H
#include "Libro.h"
#include <iostream>
#include <vector>
using namespace std;

class Libro;
class Autor {
private:
    string nombre;
    vector<Libro*> lista;
public:
    Autor(const string& n);
    ~Autor();
};


#endif //ACTIVIDAD_3_AUTOR_H