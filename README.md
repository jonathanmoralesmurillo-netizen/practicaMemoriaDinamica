# Práctica de Memoria Dinámica en C++

Esta práctica contiene ejercicios sobre el uso de memoria dinámica en C++, basados en la clase `persona`.

## Archivos

- **persona.h**: Declaración de la clase persona
- **persona.cpp**: Implementación de la clase persona
- **main.cpp**: Ejemplo básico de uso de memoria dinámica
- **practica_memoria_dinamica.cpp**: Ejercicios prácticos completos
- **Makefile**: Archivo para compilar los programas

## Compilación

### Usando Makefile:
```bash
# Compilar el ejemplo básico
make ejemplo

# Compilar la práctica completa
make practica

# Compilar todo
make all

# Limpiar archivos compilados
make clean
```

### Compilación manual:
```bash
# Ejemplo básico
g++ -Wall -std=c++11 -o ejemplo main.cpp persona.cpp

# Práctica completa
g++ -Wall -std=c++11 -o practica practica_memoria_dinamica.cpp persona.cpp
```

## Ejecución

```bash
# Ejecutar el ejemplo básico
./ejemplo

# Ejecutar la práctica completa
./practica
```

## Ejercicios Incluidos

### Ejercicio 1: Array Dinámico de Personas
- Crear un array dinámico de punteros a objetos `persona`
- Asignar memoria dinámicamente
- Liberar memoria correctamente

### Ejercicio 2: Redimensionar Array Dinámico
- Crear un array dinámico
- Redimensionarlo agregando más elementos
- Gestionar correctamente la memoria durante la redimensión

### Ejercicio 3: Puntero a Puntero
- Trabajar con dobles punteros
- Acceder a objetos mediante punteros indirectos

### Ejercicio 4: Comparación de Tipos de Arrays
- Array de objetos (stack)
- Array dinámico de objetos
- Array dinámico de punteros
- Diferencias en la gestión de memoria

### Ejercicio 5: Funciones de Gestión de Memoria
- Crear funciones para gestionar memoria dinámicamente
- Buenas prácticas de encapsulación

### Ejercicio 6: Prevención de Memory Leaks
- Demostración de uso correcto e incorrecto
- Importancia de liberar memoria

## Conceptos Clave

### Operadores de Memoria Dinámica

- **new**: Asigna memoria dinámicamente
  ```cpp
  persona* p = new persona("Ciudad", "Nombre");
  ```

- **delete**: Libera memoria de un objeto
  ```cpp
  delete p;
  ```

- **new[]**: Asigna memoria para un array
  ```cpp
  persona* arr = new persona[10];
  ```

- **delete[]**: Libera memoria de un array
  ```cpp
  delete[] arr;
  ```

### Reglas Importantes

1. **Por cada `new` debe haber un `delete` correspondiente**
2. **Por cada `new[]` debe haber un `delete[]` correspondiente**
3. **Nunca usar `delete` con `new[]` ni `delete[]` con `new`**
4. **Para arrays de punteros, liberar primero los objetos, luego el array**

### Ejemplo de Liberación Correcta

```cpp
// Crear array de punteros
persona** arr = new persona*[5];

// Crear objetos
for (int i = 0; i < 5; i++) {
    arr[i] = new persona("Ciudad", "Nombre");
}

// Liberar: primero los objetos
for (int i = 0; i < 5; i++) {
    delete arr[i];
}
// Luego el array
delete[] arr;
```

## Notas

- Todos los ejercicios incluyen comentarios explicativos
- Se demuestran tanto usos correctos como incorrectos
- La práctica incluye un menú interactivo para seleccionar ejercicios

