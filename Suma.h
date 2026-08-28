#pragma once
#include "Funciones.h"
#include "Manzanas.h"
#include "Menu.h"
#include "Nivel2.h"

void introduccion(int x, int y)
{
	cout << endl << "  -----------------------------------";
	cout << endl << "|               Nivel 1             |";
	cout << endl << "  ----------------------------------";
	cout << endl << "\t Hola jugador! Si estas aqui, seguramente es porque te gustaria o quieres refrescar";
	cout << endl << "\t tu memoria para mejorar tus habilidades al momento de que se te presente operaciones";
	cout << endl << "\t de suma.";
	cout << endl << "\n";
	cout << endl << "\t ¡ Bien ! Pues estas en el lugar correcto. Primero, haremos una retroalimentacion del tema.";
	cout << endl << "\t Luego, tendras que pasar al nivel 2. Esto, para que puedas aprender entrenar mejor tu mente";
	cout << endl << "\n";
	cout << endl << "\t La mecanica y dinamica es bastante simple, te van a aparecer distintos grupos de manzanas en la pantalla";
	cout << endl << "\t para que puedas contarlas. Luego, se te preguntara cuantas manzas has logrado";
	cout << endl << "\t visualizar.";
	cout << endl << "\t En el siguiente nivel (nivel 2) se te presentaran operaciones de suma un poquito mas complejas, pero si";
	cout << endl << "\t logras entender este nivel, sera mucho mas sencillo para ti ese nivel.";
	cout << endl << "\n";
	cout << endl << "\t Te sientes preparado? Vamos a por ello";
	cout << endl << "\t Presiona una tecla para continuar...";
	getch();
}

//Funciones

void Funciones(int x, int y)
{
	ventana();
	enunciado(10, 15);
	Console::Clear();
	_sleep(500);
	enunciado2(10, 15);
	Console::Clear();
	_sleep(500);
	enunciado3(10, 15);
	Console::Clear();
	introduccion_nivel2(0, 15);
	Console::Clear();
	ejemplo(0, 15);
	Console::Clear();
	ejercicio1(10, 15);
	Console::Clear();
	ejercicio2(10, 15);
	Console::Clear();
	ejercicio3(10, 15);
	system("pause>0");
}