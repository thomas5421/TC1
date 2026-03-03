#include "Libro.h"
#include "Autor.h"
#include <iostream>
using namespace std;

Libro::Libro(const string& t, Autor* a) {
    titulo = t;
    autor=a;
}
Libro::~Libro(){}