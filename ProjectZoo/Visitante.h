#pragma once
#include "Persona.h"
#include "Boleto.h"
#include <vector>
#include <iostream>
using namespace std;

class Visitante : public Persona
{
private:
    string tipoVisitante;
    vector<Boleto> boletos; 

public:
    Visitante();
    ~Visitante();

    void setTipoVisitante(int edad);
    string getTipoVisitante();

    // Asociación
    Boleto* getBoleto() const;
    void agregarBoleto(const Boleto& boleto);

    // Métodos heredados
    string ingresarDatos(int id, string cedula, string correo, string nombre, int edad);
    string mostrarDatos();
};


