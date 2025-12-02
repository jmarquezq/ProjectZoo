#include "Veterinario.h"

Veterinario::Veterinario() : Empleado() {
    especialidad = "";
    horario = "";
}
Veterinario::~Veterinario() {}

Veterinario::Veterinario(int codigo, string nombre, string cedula, int edad, string cargo, double salario, 
    string especialidad, string horario) : Empleado(codigo, nombre, cedula, edad, cargo, salario) 
{
    this->especialidad = especialidad;
    this->horario = horario;
}

void Veterinario::setEspecialidad(string nespecialidad) 
{ 
    especialidad = nespecialidad; 
}
string Veterinario::getEspecialidad() 
{ 
    return especialidad; 
}

void Veterinario::setHorario(string nhorario) 
{ 
    horario = nhorario; 
}
string Veterinario::getHorario() 
{ 
    return horario; 
}

string Veterinario::ingresarVeterinario(int codigo, string nombre, string cedula, int edad, string cargo, 
    double salario, string especialidad, string horario)
{
    setCodigo(codigo);
    setNombre(nombre);
    setCedula(cedula);
    setEdad(edad);
    setCargo(cargo);
    setSalario(salario);
    setEspecialidad(especialidad);
    setHorario(horario);

    string info = "------Veterinario ingresado:---------\n";
    info += "Codigo: " + std::to_string(getCodigo()) + "\n";
    info += "Nombre: " + getNombre() + "\n";
    info += "Cedula: " + getCedula() + "\n";
    info += "Edad: " + std::to_string(getEdad()) + "\n";
    info += "Cargo: " + getCargo() + "\n";
    info += "Salario: $" + std::to_string(getSalario()) + "\n";
    info += "Especialidad: " + especialidad + "\n";
    info += "Horario: " + horario;

    return info;
}




