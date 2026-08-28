#pragma once
#include "Funciones.h"
#include "Suma.h"
#include "Manzanas.h"

void presentacion(int x, int y)
{

    cursor (x, y +1); cout << endl << " .88b  d88. d888888b d8b   db d888888b         d88b db    db d88888b  d888b  d888888b      d8888b. d88888b  ";    
    cursor (x, y +2); cout << endl << " 88'YbdP`88   `88'   888o  88   `88'           `8P' 88    88 88'     88' Y8b   `88'        88  `8D 88'      ";    
    cursor (x, y +3); cout << endl << " 88  88  88    88    88V8o 88    88             88  88    88 88ooooo 88         88         88   88 88ooooo  ";    
    cursor (x, y +4); cout << endl << " 88  88  88    88    88 V8o88    88             88  88    88 88~~~~~ 88  ooo    88         88   88 88~~~~~  ";    
    cursor (x, y +5); cout << endl << " 88  88  88   .88.   88  V888   .88.        db. 88  88b  d88 88.     88. ~8~   .88.        88  .8D 88.      ";    
    cursor (x, y +6); cout << endl << " YP  YP  YP Y888888P VP   V8P Y888888P      Y8888P  ~Y8888P' Y88888P  Y888P  Y888888P      Y8888D' Y88888P  ";    
    cursor (x, y +7); cout << endl << "                                                                                                            ";    
    cursor (x, y +8); cout << endl << "                                                                                                            ";    
    cursor (x, y +9); cout << endl << " .88b  d88.  .d8b.  d888888b d88888b .88b  d88.  .d8b.  d888888b d88888b .88b  d88.  .d8b.                  ";    
    cursor (x, y +10); cout << endl << " 88'YbdP`88 d8' `8b `~~88~~' 88'     88'YbdP`88 d8' `8b `~~88~~' 88'     88'YbdP`88 d8' `8b                 ";    
    cursor (x, y +11); cout << endl << " 88  88  88 88ooo88    88    88ooooo 88  88  88 88ooo88    88    88ooooo 88  88  88 88ooo88                 ";    
    cursor (x, y +12); cout << endl << " 88  88  88 88~~~88    88    88~~~~~ 88  88  88 88~~~88    88    88~~~~~ 88  88  88 88~~~88                 ";    
    cursor (x, y +13); cout << endl << " 88  88  88 88   88    88    88.     88  88  88 88   88    88    88.     88  88  88 88   88                 ";    
    cursor (x, y + 14); cout << endl << " YP  YP  YP YP   YP    YP    Y88888P YP  YP  YP YP   YP    YP    Y88888P YP  YP  YP YP   YP                 ";
                                                                                                              
}

void menu()
{
    ventana();
    int opcion;
    cout << endl << "\t            MENU DE OPCIONES";
    cout << endl << "\t ------------------------------------";
    cout << endl << "\t \t 1. Presentacion";
    cout << endl << "\t \t 2. Introduccion";
    cout << endl << "\t \t 3. Jugar";
    cout << endl << "\t \t 4. Salir";
    cout << endl << "\t Digite una opcion: "; cin >> opcion;

    switch (opcion)
    {
    case 1: // Presentacion
        presentacion(0, 15); 
        system("pause>0");
        break;

    case 2: //Suma
        introduccion(0, 15);
        system("pause>0");
    case 3:
        Funciones(0, 15);
        system("pause>0");
    case 4:
        cout << endl << "Saliendo del programa...";
        system("pause>0");
        break;
    }
    system("pause>0");
}