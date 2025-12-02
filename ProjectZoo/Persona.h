#pragma once
#include <string>
using namespace std;

class Persona
{
	private:
		int id;
		string cedula;
		string correo;
		string nombre;
		int edad;
	public:
		Persona();
		~Persona();
		Persona(int nid, string ncedula, string ncorreo, string nnombre, int nedad);

		void setId(int nid);
		int getId();
		void setCedula(string ncedula);
		string getCedula();
		void setCorreo(string ncorreo);
		string getCorreo();
		void setNombre(string nnombre);
		string getNombre();
		void setEdad(int nedad);
		int getEdad();

		string ingresar(int id, string cedula, string correo, string nombre, int edad);
		bool eliminar(int nid);
		string actualizarEdad(int nedad);
};

