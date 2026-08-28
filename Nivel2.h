#pragma once
#include "Funciones.h"
#include "Manzanas.h"
#include "Suma.h"
#include "Menu.h"

void introduccion_nivel2(int x, int y)
{
	cout << endl << "----------------------------------------------------";
	cout << endl << "              Nivel 2";
	cout << endl << "-----------------------------------------------------";
	Console::ForegroundColor = ConsoleColor::Gray;
	cout << endl << "\t ¡enhorabuena! Has demostrado con excelencia habe entendido el tema del conteo.";
	cout << endl << "\t Ahora, como ya hemos hecho la retroalimentacion de la suma, vamos a pasar a algo mas dificil.";
	cout << endl << "\n";
	cout << endl << "\t Imagina que ahora ya no solamente te pido que cuentes las manzanas u objetos que veas para sumarlos.";
	cout << endl << "\t Sino que ahora aparece un grupo de manzanas descompuesto.";
	cout << endl << "\n";
	cout << endl << "\t Veamos un ejemplo grafico para que entiendas mejor a lo que me refiero.";
	Console::ForegroundColor = ConsoleColor::Green;
	cout << endl << "\t Presiona cualquier tecla para continuar...";
	_getch();
}

void ejemplo(int x, int y)
{ 
	cursor(x, y + 1); cout << endl << "  	                           _/`.-'`. 	                           _/`.-'`.                  	                                  _/`.-'`. 	                           _/`.-'`.       ";
	cursor(x, y + 2); cout << endl << "                    _      _/` .  _.'                      _      _/` .  _.'                                               _      _/` .  _.'                      _      _/` .  _.'           ";
	cursor(x, y + 3); cout << endl << "          ..:::::.(_)   /` _.'_./                ..:::::.(_)   /` _.'_./                                         ..:::::.(_)   /` _.'_./                ..:::::.(_)   /` _.'_./               ";
	cursor(x, y + 4); cout << endl << "        .oooooooooo\ \o/.-'__.'o.              .oooooooooo\ \o/.-'__.'o.                                       .oooooooooo\ \o/.-'__.'o.              .oooooooooo\ \o/.-'__.'o.               ";
	cursor(x, y + 5); cout << endl << "       .ooooooooo`._\_|_.'`oooooob. 	       .ooooooooo`._\_|_.'`oooooob. 	                                 .ooooooooo`._\_|_.'`oooooob. 	       .ooooooooo`._\_|_.'`oooooob. 	          ";
	cursor(x, y + 6); cout << endl << "     .ooooooooooooooooooooo&&oooooob.       .ooooooooooooooooooooo&&oooooob.                                .ooooooooooooooooooooo&&oooooob.       .ooooooooooooooooooooo&&oooooob.           ";
	cursor(x, y + 7); cout << endl << "    .oooooooooooooooooooo&@@@@@@oooob.     .oooooooooooooooooooo&@@@@@@oooob.                              .oooooooooooooooooooo&@@@@@@oooob.     .oooooooooooooooooooo&@@@@@@oooob.          ";
	cursor(x, y + 8); cout << endl << "   .ooooooooooooooooooooooo&&@@@@@ooob.   .ooooooooooooooooooooooo&&@@@@@ooob.                            .ooooooooooooooooooooooo&&@@@@@ooob.   .ooooooooooooooooooooooo&&@@@@@ooob.         ";
	cursor(x, y + 9); cout << endl << "   doooooooooooooooooooooooooo&@@@@ooob   doooooooooooooooooooooooooo&@@@@ooob               |            doooooooooooooooooooooooooo&@@@@ooob   doooooooooooooooooooooooooo&@@@@ooob         ";
	cursor(x, y + 10); cout << endl << "  doooooooooooooooooooooooooo&@@@oooob   doooooooooooooooooooooooooo&@@@oooob            ---|---         doooooooooooooooooooooooooo&@@@oooob   doooooooooooooooooooooooooo&@@@oooob         ";
	cursor(x, y + 11); cout << endl << "  dooooooooooooooooooooooooo&@@@ooooob   dooooooooooooooooooooooooo&@@@ooooob               |            dooooooooooooooooooooooooo&@@@ooooob   dooooooooooooooooooooooooo&@@@ooooob         ";
	cursor(x, y + 12); cout << endl << "  dooooooooooooooooooooooooo&@@oooooob   dooooooooooooooooooooooooo&@@oooooob                            dooooooooooooooooooooooooo&@@oooooob   dooooooooooooooooooooooooo&@@oooooob         ";
	cursor(x, y + 13); cout << endl << "  `dooooooooooooooooooooooooo&@ooooob'   `dooooooooooooooooooooooooo&@ooooob'                            `dooooooooooooooooooooooooo&@ooooob'   `dooooooooooooooooooooooooo&@ooooob'         ";
	cursor(x, y + 14); cout << endl << "   `doooooooooooooooooooooooooooooob'     `doooooooooooooooooooooooooooooob'                              `doooooooooooooooooooooooooooooob'     `doooooooooooooooooooooooooooooob'          ";
	cursor(x, y + 15); cout << endl << "    `doooooooooooooooooooooooooooob'	   `doooooooooooooooooooooooooooob'	                               `doooooooooooooooooooooooooooob'	      `doooooooooooooooooooooooooooob'	         ";
	cursor(x, y + 16); cout << endl << "     `doooooooooooooooooooooooooob'	        `doooooooooooooooooooooooooob'	                                `doooooooooooooooooooooooooob'	        `doooooooooooooooooooooooooob'	         ";
	cursor(x, y + 17); cout << endl << "      `doooooooooooooooooooooooob'  	     doooooooooooooooooooooooob'  	                                 `doooooooooooooooooooooooob'  	          doooooooooooooooooooooooob'  	          ";
	cursor(x, y + 18); cout << endl << "       `doooooooooooooooooooooob'             doooooooooooooooooooooob'                                       `doooooooooooooooooooooob'                doooooooooooooooooooooob'             ";
	cursor(x, y + 19); cout << endl << "        `dooooooooobodoooooooob'   	           dooooooooobodoooooooob'   	                                   `dooooooooobodoooooooob'   	             dooooooooobodoooooooob'   	          ";
	cursor(x, y + 20); cout << endl << "         `doooooooob dooooooob'   	           doooooooob dooooooob'   	                                        `doooooooob dooooooob'   	             doooooooob dooooooob'   	              ";
	
	Console::ForegroundColor = ConsoleColor::White;
	cout << endl << "\n\n";
	cout << endl << "\t Esta imagen representa 4 manzanas en forma descompuesta de suma. Veamos como funcina";
	cout << endl << "\t Si yo tengo 2 manzanas en un lado, y otras 2 por otro lado, si las juntamos forman 4.";
	cout << endl << "\t Como es esto posible?";
	cout << endl << "\n";
	cout << endl << "\t Veras, esto es basicamente lo que has estado aprendiendo en el anterior nivel, solo que de manera grupal.";
	cout << endl << "\t En este caso, estamos separando las manzanas en dos grupos distintos para despues sumarlos y obtener su total.";
	cout << endl << "\t Para que no te enredes, es solo cuestion de contar las manzanas que estas viendo. Olvidate del signo positivo por el momento.";
	cout << endl << "\t Espero hayas entendido la explicacion.";
	cout << endl << "\n";
	cout << endl << "\t Presiona cualquier tecla para que puedas entrenarte con los 3 ejercicios que hemos colocado para ti.";
	cout << endl << "\t Vamos! Tu puedes.";
	_getch();
}

void ejercicio1(int x, int y)
{
	manzana4(0, 15);
	cout << endl << "\n";
	string respuesta;
	manzana4(0, 15);
	Console::ForegroundColor = ConsoleColor::White;
	cout << endl << "\t Cuantas manzanas hay en total?";
	cout << endl << " 4 + 4 = ?";
	cout << endl << "\t \t \t Opcion 1: 8";
	cout << endl << "\t \t \t Opcion 2: 4";
	cout << endl << "\t \t \t Opcion 3: 2";
	Console::CursorVisible = true;
	cout << endl << "\t Inserte el numero de opcion: "; cin >> respuesta;

	if (respuesta == "1") {
		Console::Clear();
		cout << endl << "\t ¡Felicidades!";
		Console::CursorVisible = false;
		_sleep(900);
		Ventana_Ganaste(10, 15);
	}
	else
	{
		Console::Clear();
		Console::CursorVisible = false;
		Ventana_GameOver(10, 15);
		_sleep(900);
	}

}

void ejercicio2(int x, int y)
{
	manzana5(0, 15);
	cout << endl << "\n";
	string respuesta;
	Console::ForegroundColor = ConsoleColor::White;
	cout << endl << "\t Cuantas manzanas hay en total? Suma ambos grupos y escribe el numero de opcion que crees correcta.";
	cout << endl << " 1 + 1 + 1 = ?";
	cout << endl << "\t \t \t Opcion 1: 8";
	cout << endl << "\t \t \t Opcion 2: 5";
	cout << endl << "\t \t \t Opcion 3: 3";
	Console::CursorVisible = true;
	cout << endl << "\t Inserte el numero de opcion: "; cin >> respuesta;

	if (respuesta == "3") {
		Console::Clear();
		cout << endl << "\t ¡Felicidades!";
		Console::CursorVisible = false;
		_sleep(900);
		Ventana_Ganaste(10, 15);
	}
	else
	{
		Console::Clear();
		Console::CursorVisible = false;
		Ventana_GameOver(10, 15);
		_sleep(900);
	}
}

void ejercicio3(int x, int y)
{
	manzana6(0, 15);
	cout << endl << "\n \n";
	string respuesta;
	cout << endl << "\t Cuantas manzanas hay en total? Suma ambos grupos y escribe el numero de opcion que crees correcta.";
	cout << endl << " 1 + 1 = ?";
	cout << endl << "\t \t \t Opcion 1: 4";
	cout << endl << "\t \t \t Opcion 2: 5";
	cout << endl << "\t \t \t Opcion 3: 8";
	cout << endl << "\t \t \t Opcion 4: 2";
	Console::CursorVisible = true;
	cout << endl << "\t Inserte el numero de opcion: "; cin >> respuesta;

	if (respuesta == "4") {
		Console::Clear();
		cout << endl << "\t ¡Felicidades!";
		Console::CursorVisible = false;
		_sleep(900);
		Ventana_Ganaste(10, 15);
	}
	else
	{
		Console::Clear();
		Console::CursorVisible = false;
		Ventana_GameOver(10, 15);
		_sleep(900);
	}
}
