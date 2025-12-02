#pragma once
#include <iostream>
#include <string>
#include <vector> 
#include "Veterinario.h"
#include "Tratamiento.h"
using namespace std;
class Receta {
private:
    string nombre;
    string fecha;
    string medicamento;
    Veterinario* veterinario;
    vector<Tratamiento*> tratamientos;

public:
    Receta();
    Receta(string nnombre, string nfecha, string nmedicamento, Veterinario* nveterinario);
    ~Receta();

    void setNombre(string nnombre);
    string getNombre();
    void setFecha(string nfecha);
    string getFecha();
    void setMedicamento(string nmedicamento);
    string getMedicamento();

    void setVeterinario(Veterinario* nveterinario);
    Veterinario* getVeterinario();

    void agregarTratamiento(Tratamiento* t);
    vector<Tratamiento*> getTratamientos();

    string mostrarReceta();
};




