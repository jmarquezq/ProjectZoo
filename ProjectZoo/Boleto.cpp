#include "Boleto.h"
#include <iostream>
using namespace std;

Boleto::Boleto() : id(0), nombreZoo(""), fecha(""), lugar(""), precio(0.0) {}

Boleto::Boleto(int _id, string _nombreZoo, string _fecha, string _lugar, double _precio)
    : id(_id), nombreZoo(_nombreZoo), fecha(_fecha), lugar(_lugar), precio(_precio) {
}

Boleto::~Boleto() {}

void Boleto::setId(int _id) { id = _id; }
int Boleto::getId() { return id; }

void Boleto::setNombreZoo(string _nombreZoo) { nombreZoo = _nombreZoo; }
string Boleto::getNombreZoo() { return nombreZoo; }

void Boleto::setFecha(string _fecha) { fecha = _fecha; }
string Boleto::getFecha() { return fecha; }

void Boleto::setLugar(string _lugar) { lugar = _lugar; }
string Boleto::getLugar() { return lugar; }

void Boleto::setPrecio(double _precio) { precio = _precio; }
double Boleto::getPrecio() { return precio; }

bool Boleto::comprarBoleto(int cantidad, string ncedula)
{
    if (cantidad < 1 || cantidad > 5) {
        cout << "Solo se pueden comprar entre 1 y 5 boletos por persona.\n";
        return false; 
    }
    for (int i = 0; i < cantidad; i++) {
        cedulas.push_back(ncedula);
    }

    return true;
}

string Boleto::listarBoletos()
{
    string lista = "Lista de boletos vendidos:\n";
    for (size_t i = 0; i < cedulas.size(); i++) {
        lista += "Boleto " + to_string(i + 1) + " - Cedula: " + cedulas[i] + "\n";
    }
    return lista;
}

double Boleto::verPrecio() { return precio; }

