#pragma once
#include <string>
#include <vector>
#include <iostream>
using namespace std;
class Boleto
{
private:
    int id;
    string nombreZoo;
    string fecha;
    string lugar;
    double precio;
    vector<string> cedulas; 

public:
    Boleto();
    Boleto(int id, string nombreZoo, string fecha, string lugar, double precio);
    ~Boleto();

    void setId(int);
    int getId();
    void setNombreZoo(string);
    string getNombreZoo();
    void setFecha(string);
    string getFecha();
    void setLugar(string);
    string getLugar();
    void setPrecio(double);
    double getPrecio();

    bool comprarBoleto(int cantidad, string ncedula);
    string listarBoletos();
    double verPrecio();
};


