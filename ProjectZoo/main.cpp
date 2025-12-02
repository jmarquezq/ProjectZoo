#include <iostream>
#include "Persona.h"
#include "Visitante.h"
#include "Veterinario.h"
#include "Receta.h"
#include "Tratamiento.h"

using namespace std;
int main() 
{
	Persona p1, p2;

	cout << "--- Personas ingresadas ---\n";
	cout << p1.ingresar(1, "0850595455", "marquezqjenniffer@gmail.com", "Jenniffer", 45) << endl;
	cout << p2.ingresar(2, "0987654321", "andres@example.com", "Andres", 12) << endl;

	cout << "--- Eliminando p2 ---\n";
	p2.eliminar(2); 

	cout << "--- Actualizando edad de p1 ---\n";
	cout << p1.actualizarEdad(50);

	// Clse visitante herencia con persona 
	Visitante v1, v2, v3;
	cout << "\n--- Datos del visitante ---\n";
	cout << v1.ingresarDatos(3, "1111111111", "nino@example.com", "Carlos", 8) << endl;
	cout << v2.ingresarDatos(4, "2222222222", "adulto@example.com", "Ana", 35) << endl;
	cout << v3.ingresarDatos(5, "3333333333", "mayor@example.com", "Rosa", 70) << endl;

	cout << "\n--- Tipo del visitante ---\n";
	cout << "Visitante 1: " << v1.getTipoVisitante() << endl;
	cout << "Visitante 2: " << v2.getTipoVisitante() << endl;
	cout << "Visitante 3: " << v3.getTipoVisitante() << endl;
	cout << endl << endl;

	//Clase boleto asociasion con visitante
	Boleto b1(101, "Zoo Esmeraldas", "27/10/2025", "San Rafael", 12.50);
	b1.comprarBoleto(3, "0850595455");
	cout << b1.listarBoletos() << endl;
	cout << "Precio de un boleto: $" << b1.verPrecio() << endl;
	cout << endl << endl;

	//Asococion con receta y agregacion con tratamiento
	Veterinario vet;
	cout << vet.ingresarVeterinario(101, "Carlos Perez", "1728392010", 35, "Veterinario Jefe",
		950.50, "Animales Exoticos", "08:00 - 16:00") << endl << endl;

	Tratamiento trat(1, "1 vez al dia durante 5 dias");
	Receta receta("Loro", "12/10/2025", "Antibiotico", &vet);

	receta.agregarTratamiento(&trat);

	cout << "\n--------- Receta -----------" << endl;
	cout << receta.mostrarReceta() << endl;

	cout << "\n------- Tratamiento --------" << endl;
	cout << trat.verTratamiento() << endl;


	return 0;

}