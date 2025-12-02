#include "Tratamiento.h"

Tratamiento::Tratamiento() {
    id = 0;
    descripcion = "";
}

Tratamiento::Tratamiento(int nid, string ndescripcion) {
    id = nid;
    descripcion = ndescripcion;
}

Tratamiento::~Tratamiento() {}

void Tratamiento::setId(int nid) { id = nid; }
int Tratamiento::getId() { return id; }

void Tratamiento::setDescripcion(string ndescripcion) { descripcion = ndescripcion; }
string Tratamiento::getDescripcion() { return descripcion; }

string Tratamiento::verTratamiento() {
    return "ID: " + to_string(id) + " - " + descripcion;
}

