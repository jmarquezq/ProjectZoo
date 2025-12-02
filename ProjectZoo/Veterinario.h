#pragma once
#include "Empleado.h"
#include <string>
using namespace std;

class Veterinario : public Empleado
{
private:
    string especialidad;
    string horario;

public:
    Veterinario();
    Veterinario(int codigo, string nombre, string cedula, int edad, string cargo, double salario,
        string especialidad, string horario);
    ~Veterinario();

    void setEspecialidad(string nespecialidad);
    string getEspecialidad();
    void setHorario(string nhorario);
    string getHorario();

    string ingresarVeterinario(int codigo, string nombre, string cedula, int edad, string cargo, 
        double salario, string especialidad, string horario);
};


