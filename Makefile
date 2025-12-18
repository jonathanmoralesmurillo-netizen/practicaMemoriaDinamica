# Makefile para compilar los programas de práctica de memoria dinámica

CXX = g++
CXXFLAGS = -Wall -std=c++11

# Ejecutable del ejemplo básico
ejemplo: main.o persona.o
	$(CXX) $(CXXFLAGS) -o ejemplo main.o persona.o

# Ejecutable de la práctica completa
practica: practica_memoria_dinamica.o persona.o
	$(CXX) $(CXXFLAGS) -o practica practica_memoria_dinamica.o persona.o

# Objetos
main.o: main.cpp persona.h
	$(CXX) $(CXXFLAGS) -c main.cpp

persona.o: persona.cpp persona.h
	$(CXX) $(CXXFLAGS) -c persona.cpp

practica_memoria_dinamica.o: practica_memoria_dinamica.cpp persona.h
	$(CXX) $(CXXFLAGS) -c practica_memoria_dinamica.cpp

# Limpiar archivos compilados
clean:
	rm -f *.o ejemplo practica

# Compilar todo
all: ejemplo practica

.PHONY: clean all

