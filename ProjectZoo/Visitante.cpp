#include "Visitante.h"

Visitante::Visitante() {}

Visitante::~Visitante() {}

void Visitante::setTipoVisitante(int edad)
{
    if (edad < 18)
        tipoVisitante = "Nino";
    else if (edad >= 18 && edad <= 64)
        tipoVisitante = "Adulto";
    else if (edad >= 65)
        tipoVisitante = "Tercera edad";
    else
        tipoVisitante = "No definido";
}

string Visitante::getTipoVisitante()
{
    return tipoVisitante;
}

Boleto* Visitante::getBoleto() const
{
    if (!boletos.empty())
        return const_cast<Boleto*>(&boletos.back());
    return nullptr;
}

void Visitante::agregarBoleto(const Boleto& boleto)
{
    if (boletos.size() < 5) {
        boletos.push_back(boleto);
        cout << "Boleto agregado correctamente." << endl;
    }
    else {
        cout << "No se puede agregar más boletos. Límite alcanzado (5)." << endl;
    }
}

string Visitante::ingresarDatos(int id, string cedula, string correo, string nombre, int edad)
{
    string datos = Persona::ingresar(id, cedula, correo, nombre, edad);
    setTipoVisitante(edad); 
    return datos;
}

string Visitante::mostrarDatos()
{
    return "Tipo de visitante: " + tipoVisitante + "\n";
}



