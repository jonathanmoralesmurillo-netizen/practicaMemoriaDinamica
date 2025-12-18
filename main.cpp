//---------------------------main.cpp----------------------------

#include <iostream>
#include <string>
#include <sstream>
#include "persona.h"

using namespace std;

int main(int argc, char** argv) {
    persona per1("Cartago", "Juan");
    persona* ptr1;
    persona* ptr2 = new persona("Perez Zeledon", "Maria");
    
    ptr1 = &per1;
    
    cout << per1.obtenerNombre() << "\n";
    cout << ptr1->obtenerNombre() << "\n";
    cout << ptr2->obtenerNombre() << "\n";
    
    delete ptr2;
    
    cin.get();
    return 0;
}

