//---------------------------persona.h----------------------------

#pragma once

#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class persona {
private:
    string residencia;
    string nombre;

public:
    persona(string, string);
    virtual ~persona();
    string obtenerResidencia();
    string obtenerNombre();
};

