//---------------------------PRÁCTICA DE MEMORIA DINÁMICA----------------------------
// Ejercicios prácticos sobre el uso de memoria dinámica en C++
// Basado en la clase persona

#include <iostream>
#include <string>
#include "persona.h"

using namespace std;

// ============================================================================
// EJERCICIO 1: Crear un array dinámico de personas
// ============================================================================
void ejercicio1() {
    cout << "\n========== EJERCICIO 1: Array Dinámico ==========\n";
    
    int cantidad;
    cout << "Ingrese la cantidad de personas a crear: ";
    cin >> cantidad;
    cin.ignore(); // Limpiar el buffer
    
    // Crear array dinámico de punteros a persona
    persona** personas = new persona*[cantidad];
    
    // Crear objetos persona dinámicamente
    for (int i = 0; i < cantidad; i++) {
        string nombre, residencia;
        cout << "\nPersona " << (i + 1) << ":\n";
        cout << "  Nombre: ";
        getline(cin, nombre);
        cout << "  Residencia: ";
        getline(cin, residencia);
        
        personas[i] = new persona(residencia, nombre);
    }
    
    // Mostrar todas las personas
    cout << "\n--- Lista de Personas ---\n";
    for (int i = 0; i < cantidad; i++) {
        cout << "Persona " << (i + 1) << ": "
             << personas[i]->obtenerNombre() 
             << " - " << personas[i]->obtenerResidencia() << "\n";
    }
    
    // Liberar memoria: primero los objetos, luego el array
    for (int i = 0; i < cantidad; i++) {
        delete personas[i];
    }
    delete[] personas;
    
    cout << "Memoria liberada correctamente.\n";
}

// ============================================================================
// EJERCICIO 2: Redimensionar un array dinámico
// ============================================================================
void ejercicio2() {
    cout << "\n========== EJERCICIO 2: Redimensionar Array ==========\n";
    
    int tamInicial = 3;
    persona** personas = new persona*[tamInicial];
    
    // Crear personas iniciales
    personas[0] = new persona("San Jose", "Ana");
    personas[1] = new persona("Alajuela", "Carlos");
    personas[2] = new persona("Heredia", "Laura");
    
    cout << "Array inicial con " << tamInicial << " personas:\n";
    for (int i = 0; i < tamInicial; i++) {
        cout << "  " << personas[i]->obtenerNombre() << "\n";
    }
    
    // Redimensionar: agregar más personas
    int nuevoTam = 5;
    persona** nuevoArray = new persona*[nuevoTam];
    
    // Copiar elementos existentes
    for (int i = 0; i < tamInicial; i++) {
        nuevoArray[i] = personas[i];
    }
    
    // Agregar nuevas personas
    nuevoArray[3] = new persona("Cartago", "Pedro");
    nuevoArray[4] = new persona("Puntarenas", "Sofia");
    
    // Liberar el array antiguo (NO los objetos, solo el array)
    delete[] personas;
    
    // Actualizar puntero
    personas = nuevoArray;
    
    cout << "\nArray redimensionado con " << nuevoTam << " personas:\n";
    for (int i = 0; i < nuevoTam; i++) {
        cout << "  " << personas[i]->obtenerNombre() << "\n";
    }
    
    // Liberar memoria
    for (int i = 0; i < nuevoTam; i++) {
        delete personas[i];
    }
    delete[] personas;
    
    cout << "Memoria liberada correctamente.\n";
}

// ============================================================================
// EJERCICIO 3: Puntero a puntero (doble puntero)
// ============================================================================
void ejercicio3() {
    cout << "\n========== EJERCICIO 3: Puntero a Puntero ==========\n";
    
    // Crear un puntero que apunta a otro puntero
    persona* p1 = new persona("Limon", "Roberto");
    persona** pp = &p1; // pp apunta a p1
    
    cout << "Acceso directo: " << p1->obtenerNombre() << "\n";
    cout << "Acceso mediante doble puntero: " << (*pp)->obtenerNombre() << "\n";
    
    // Cambiar el objeto al que apunta p1
    delete p1;
    p1 = new persona("Guanacaste", "Carmen");
    
    cout << "Después de cambiar: " << (*pp)->obtenerNombre() << "\n";
    
    delete p1;
    cout << "Memoria liberada correctamente.\n";
}

// ============================================================================
// EJERCICIO 4: Array de objetos (no punteros) vs Array de punteros
// ============================================================================
void ejercicio4() {
    cout << "\n========== EJERCICIO 4: Comparación de Arrays ==========\n";
    
    // Opción A: Array de objetos (memoria estática/automática)
    persona arrObjetos[3] = {
        persona("San Jose", "Luis"),
        persona("Alajuela", "Marta"),
        persona("Heredia", "Diego")
    };
    
    cout << "Array de objetos (stack):\n";
    for (int i = 0; i < 3; i++) {
        cout << "  " << arrObjetos[i].obtenerNombre() << "\n";
    }
    
    // Opción B: Array dinámico de objetos
    persona* arrDinamico = new persona[3]{
        persona("Cartago", "Elena"),
        persona("Puntarenas", "Fernando"),
        persona("Limon", "Gabriela")
    };
    
    cout << "\nArray dinámico de objetos:\n";
    for (int i = 0; i < 3; i++) {
        cout << "  " << arrDinamico[i].obtenerNombre() << "\n";
    }
    
    // Opción C: Array dinámico de punteros
    persona** arrPunteros = new persona*[3];
    arrPunteros[0] = new persona("Guanacaste", "Hector");
    arrPunteros[1] = new persona("San Jose", "Isabel");
    arrPunteros[2] = new persona("Alajuela", "Jorge");
    
    cout << "\nArray dinámico de punteros:\n";
    for (int i = 0; i < 3; i++) {
        cout << "  " << arrPunteros[i]->obtenerNombre() << "\n";
    }
    
    // Liberar memoria
    delete[] arrDinamico; // Para array de objetos: delete[]
    
    // Para array de punteros: primero los objetos, luego el array
    for (int i = 0; i < 3; i++) {
        delete arrPunteros[i];
    }
    delete[] arrPunteros;
    
    cout << "\nMemoria liberada correctamente.\n";
}

// ============================================================================
// EJERCICIO 5: Gestión de memoria con funciones
// ============================================================================
persona** crearArrayPersonas(int cantidad) {
    persona** arr = new persona*[cantidad];
    for (int i = 0; i < cantidad; i++) {
        arr[i] = new persona("Ciudad " + to_string(i+1), "Persona " + to_string(i+1));
    }
    return arr;
}

void liberarArrayPersonas(persona** arr, int cantidad) {
    for (int i = 0; i < cantidad; i++) {
        delete arr[i];
    }
    delete[] arr;
}

void ejercicio5() {
    cout << "\n========== EJERCICIO 5: Funciones de Gestión ==========\n";
    
    int cantidad = 4;
    persona** personas = crearArrayPersonas(cantidad);
    
    cout << "Array creado mediante función:\n";
    for (int i = 0; i < cantidad; i++) {
        cout << "  " << personas[i]->obtenerNombre() 
             << " - " << personas[i]->obtenerResidencia() << "\n";
    }
    
    liberarArrayPersonas(personas, cantidad);
    cout << "Memoria liberada mediante función.\n";
}

// ============================================================================
// EJERCICIO 6: Demostración de memory leak (fuga de memoria)
// ============================================================================
void ejercicio6() {
    cout << "\n========== EJERCICIO 6: Prevención de Memory Leaks ==========\n";
    
    cout << "Ejemplo CORRECTO:\n";
    persona* p1 = new persona("San Jose", "Correcto");
    cout << "  Creado: " << p1->obtenerNombre() << "\n";
    delete p1; // ✓ Liberar memoria
    cout << "  Memoria liberada correctamente.\n";
    
    cout << "\nEjemplo INCORRECTO (comentado para evitar leak real):\n";
    persona* p2 = new persona("Alajuela", "Incorrecto");
    cout << "  Creado: " << p2->obtenerNombre() << "\n";
    // delete p2; // ✗ OLVIDAR liberar = MEMORY LEAK
    // En un programa real, esto causaría una fuga de memoria
    delete p2; // Lo liberamos aquí para demostración
    
    cout << "\nRegla de oro: Por cada 'new' debe haber un 'delete' correspondiente.\n";
}

// ============================================================================
// MENÚ PRINCIPAL
// ============================================================================
int main() {
    int opcion;
    
    do {
        cout << "\n\n===========================================";
        cout << "\n   PRÁCTICA DE MEMORIA DINÁMICA";
        cout << "\n===========================================\n";
        cout << "1. Ejercicio 1: Crear array dinámico de personas\n";
        cout << "2. Ejercicio 2: Redimensionar array dinámico\n";
        cout << "3. Ejercicio 3: Puntero a puntero\n";
        cout << "4. Ejercicio 4: Comparación de tipos de arrays\n";
        cout << "5. Ejercicio 5: Funciones de gestión de memoria\n";
        cout << "6. Ejercicio 6: Prevención de memory leaks\n";
        cout << "0. Salir\n";
        cout << "\nSeleccione un ejercicio: ";
        cin >> opcion;
        cin.ignore();
        
        switch(opcion) {
            case 1: ejercicio1(); break;
            case 2: ejercicio2(); break;
            case 3: ejercicio3(); break;
            case 4: ejercicio4(); break;
            case 5: ejercicio5(); break;
            case 6: ejercicio6(); break;
            case 0: cout << "\n¡Hasta luego!\n"; break;
            default: cout << "\nOpción inválida.\n";
        }
        
        if (opcion != 0) {
            cout << "\nPresione Enter para continuar...";
            cin.get();
        }
        
    } while (opcion != 0);
    
    return 0;
}

