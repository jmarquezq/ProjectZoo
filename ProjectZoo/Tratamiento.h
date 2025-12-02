#pragma once
#include <iostream>
#include <string>
using namespace std;

class Tratamiento {
private:
    int id;
    string descripcion;

public:
    Tratamiento();
    Tratamiento(int nid, string ndescripcion);
    ~Tratamiento();

    void setId(int nid);
    int getId();
    void setDescripcion(string ndescripcion);
    string getDescripcion();

    string verTratamiento();
};



