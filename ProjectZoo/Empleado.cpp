#include "Empleado.h"
#include <sstream> 

Empleado::Empleado() : Persona() 
{
    codigo = 0;
    cargo = "";
    salario = 0.0;
}

Empleado::Empleado(int ncodigo, string nnombre, string ncedula, int nedad, string ncargo, double nsalario)
    : Persona(0, ncedula, "", nnombre, nedad) 
{
    codigo = ncodigo;
    cargo = ncargo;
    salario = nsalario;
}

Empleado::~Empleado() {}

void Empleado::setCodigo(int ncodigo) { codigo = ncodigo; }
int Empleado::getCodigo() { return codigo; }

void Empleado::setCargo(string ncargo) { cargo = ncargo; }
string Empleado::getCargo() { return cargo; }

void Empleado::setSalario(double nsalario) { salario = nsalario; }
double Empleado::getSalario() { return salario; }