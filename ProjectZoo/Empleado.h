#pragma once
#include "Persona.h"
#include <string>
using std::string;

class Empleado : public Persona
{
private:
    int codigo;
    string cargo;
    double salario;

public:
    Empleado();
    Empleado(int ncodigo, string nnombre, string ncedula, int nedad, string ncargo, double nsalario);
    ~Empleado();

    void setCodigo(int ncodigo);
    int getCodigo();
    void setCargo(string ncargo);
    string getCargo();
    void setSalario(double nsalario);
    double getSalario();
};
