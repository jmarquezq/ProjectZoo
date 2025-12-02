#include "Receta.h"
#include <sstream>

Receta::Receta() {
    nombre = "";
    fecha = "";
    medicamento = "";
    veterinario = nullptr;
}

Receta::Receta(string nnombre, string nfecha, string nmedicamento, Veterinario* nveterinario) {
    nombre = nnombre;
    fecha = nfecha;
    medicamento = nmedicamento;
    veterinario = nveterinario;
}

Receta::~Receta() {}

void Receta::setVeterinario(Veterinario* nveterinario) { veterinario = nveterinario; }
Veterinario* Receta::getVeterinario() { return veterinario; }

void Receta::setNombre(string nnombre) { nombre = nnombre; }
string Receta::getNombre() { return nombre; }

void Receta::setFecha(string nfecha) { fecha = nfecha; }
string Receta::getFecha() { return fecha; }

void Receta::setMedicamento(string nmedicamento) { medicamento = nmedicamento; }
string Receta::getMedicamento() { return medicamento; }

void Receta::agregarTratamiento(Tratamiento* t) {
    tratamientos.push_back(t);
}

vector<Tratamiento*> Receta::getTratamientos() { return tratamientos; }

string Receta::mostrarReceta() {
    string lista = "Receta para: " + nombre + "\n";
    lista += "Fecha: " + fecha + "\n";
    lista += "Medicamento: " + medicamento + "\n";

    if (veterinario != nullptr) {
        lista += "Veterinario: " + veterinario->getNombre() +
            ", Especialidad: " + veterinario->getEspecialidad() + "\n";
    }

    lista += "Tratamientos:\n";
    for (size_t i = 0; i < tratamientos.size(); i++) {
        lista += " - " + tratamientos[i]->verTratamiento() + "\n";
    }

    return lista;
}


