#include "Persona.h"
#include "Boleto.h"
#include "Veterinario.h"

Persona::Persona()
{
}
Persona::Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad)
{
	this->setId(nid);
	this->setCedula(ncedula);
	this->setCorreo(ncorreo);
	this->setNombre(nnombre);
}
Persona::~Persona()
{
}

void Persona::setId(int nid)
{
	this->id = nid;
}

int Persona::getId()
{
	return this->id;
}

void Persona::setCedula(string ncedula)
{
	this->cedula = ncedula;
}

string Persona::getCedula()
{
	return this->cedula;
}

void Persona::setCorreo(string ncorreo)
{
	this->correo = ncorreo;
}

string Persona::getCorreo()
{
	return this->correo;
}


void Persona::setNombre(string nnombre)
{
	this->nombre = nnombre;
}

string Persona::getNombre()
{
	return this->nombre;
}

void Persona::setEdad(int nedad)
{
	this->edad = nedad;
}

int Persona::getEdad()
{
	return this->edad;
}

string Persona::ingresar(int id, string cedula, string correo, string nombre, int edad) {
	this->setId(id);
	this->setCedula(cedula);
	this->setCorreo(correo);
	this->setNombre(nombre);
	this->setEdad(edad);

	return "Persona ingresada:\n" +
		("ID: " + to_string(this->getId()) + "\n") +
		("Cédula: " + this->getCedula() + "\n") +
		("Correo: " + this->getCorreo() + "\n") +
		("Nombre: " + this->getNombre() + "\n") +
		("Edad: " + to_string(this->getEdad()) + "\n");
}

bool Persona::eliminar(int nid)
{
	if (this->getId() == nid) {
		this->setId(100);
		this->setCedula("");
		this->setCorreo("");
		this->setNombre("");
		this->setEdad(0);

		cout << "Persona eliminada:\n";
		cout << "ID: " << this->getId() << endl;
		cout << "Cédula: " << this->getCedula() << endl;
		cout << "Correo: " << this->getCorreo() << endl;
		cout << "Nombre: " << this->getNombre() << endl;
		cout << "Edad: " << this->getEdad() << endl << endl;
		return true;
	}
	else {
		cout << "No se encontró una persona con ese ID.\n\n";
		return false;
	}
}

string Persona::actualizarEdad(int nedad)
{
	this->setEdad(nedad);
	return "Edad actualizada a: " + to_string(this->getEdad()) + "\n";
}



