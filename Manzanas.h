#pragma once
#include "Funciones.h"
#include "Suma.h"
void manzana1(int x, int y)
{
	Console::ForegroundColor = ConsoleColor::DarkBlue;
	cursor(x, y + 1); cout << endl << "   ,--./,-.     ,--./,-.     ,--./,-.     ,--./,-.  ";
	cursor(x, y + 2); cout << endl << "  / #      \   /,-._.--~\   /,-._.--~\   /,-._.--~\ ";
	cursor(x, y + 3); cout << endl << " |          |   __}  {   |   __}  {   |   __}  {   |";
	cursor(x, y + 4); cout << endl << "  \        /  \`-._,-`-,   \`-._,-`-,   \`-._,-`-,  ";
	cursor(x, y + 5); cout << endl << "   `._,._,'     `._,._,'     `._,._,'     `._,._,'  ";
}

void manzana2(int x, int y)
{
	Console::ForegroundColor=ConsoleColor::Cyan;
	cursor(x, y + 1); cout << endl << "  ,--./,-.      ,--./,-.       ,--./,-.   ";
	cursor(x, y + 2); cout << endl << " /,-._.--~\    /,-._.--~\     /,-._.--~\  ";
	cursor(x, y + 3); cout << endl << "  __}  {   |    __}  {   |     __}  {   | ";
	cursor(x, y + 4); cout << endl << "\`-._,-`-,    \`-._,-`-,     \`-._,-`-,   ";
	cursor(x, y + 5); cout << endl << "  `._,._,'      `._,._,'       `._,._,'   ";
}

void manzana3(int x, int y)
{
	Color(255, 0, 0);

	cursor(x, y + 1); cout << endl << "   ,--./,-.      ,--./,-.      ,--./,-.   ";
	cursor(x, y + 2); cout << endl << "  / #      \    / #      \    / #      \  ";
	cursor(x, y + 3); cout << endl << " |          |  |          |  |          | ";
	cursor(x, y + 4); cout << endl << "  \        /    \        /    \        /  ";
	cursor(x, y + 5); cout << endl << "   `._,._,'      `._,._,'      `._,._,'   ";
	cout << endl << "\n";
	cursor(x, y + 6); cout << endl << "   ,--./,-.      ,--./,-.      ,--./,-.   ";
	cursor(x, y + 7); cout << endl << "  / #      \    / #      \    / #      \  ";
	cursor(x, y + 8); cout << endl << " |          |  |          |  |          | ";
	cursor(x, y + 9); cout << endl << "  \        /    \        /    \        /  ";
	cursor(x, y + 10); cout << endl << "   `._,._,'      `._,._,'      `._,._,'   ";
}

void manzana4(int x, int y)
{
    Color(255, 0, 0);

    cursor(x, y + 1); cout << endl << "   ,--./,-.      ,--./,-.                ,--./,-.      ,--./,-.   ";
    cursor(x, y + 2); cout << endl << "  / #      \    / #      \              / #      \    / #      \  ";
    cursor(x, y + 3); cout << endl << " |          |  |          |            |          |  |          | ";
    cursor(x, y + 4); cout << endl << "  \        /    \        /      |       \        /    \        /  ";
    cursor(x, y + 5); cout << endl << "   `._,._,'      `._,._,'       |        `._,._,'      `._,._,'   ";
    cout << endl << "\n";                                                  
    cout << endl << "                                             ----------";
    cursor(x, y + 6); cout << endl << "   ,--./,-.      ,--./,-.       |        ,--./,-.      ,--./,-.   ";
    cursor(x, y + 7); cout << endl << "  / #      \    / #      \      |       / #      \    / #      \  ";
    cursor(x, y + 8); cout << endl << " |          |  |          |     |      |          |  |          | ";
    cursor(x, y + 9); cout << endl << "  \        /    \        /              \        /    \        /  ";
    cursor(x, y + 10); cout << endl << "   `._,._,'      `._,._,'               `._,._,'      `._,._,'   ";
}

void manzana5(int x, int y)
{
    Console::ForegroundColor = ConsoleColor::DarkBlue;
    cursor(x, y + 1); cout << endl << "   ,--./,-.                    ,--./,-.                 ,--./,-.  ";
    cursor(x, y + 2); cout << endl << "  / #      \         |        /,-._.--~\      |        /,-._.--~\ ";
    cursor(x, y + 3); cout << endl << " |          |     --- ---    |  __}  {     ---|---    |   __}  { |";
    cursor(x, y + 4); cout << endl << "  \        /         |        \`-._,-`-,      |        \`-._,-`-,  ";
    cursor(x, y + 5); cout << endl << "   `._,._,'                    `._,._,'                 `._,._,'  ";
}

void manzana6(int x, int y)
{
    Console::ForegroundColor = ConsoleColor::DarkBlue;
    cursor(x, y + 1); cout << endl << "   ,--./,-.                    ,--./,-.   ";
    cursor(x, y + 2); cout << endl << "  / #      \         |        /,-._.--~\  ";
    cursor(x, y + 3); cout << endl << " |          |     --- ---    |  __}  {    ";
    cursor(x, y + 4); cout << endl << "  \        /         |        \`-._,-`-,   ";
    cursor(x, y + 5); cout << endl << "   `._,._,'                    `._,._,'   ";
}




//Enunciado 1

void enunciado(int x,int y)
{
    int continuar;
    string respuesta;

    // Pregunta 1

    Console::ForegroundColor = ConsoleColor::DarkCyan;
    Console::CursorVisible = false;
    cout << endl << "\t A continuacion, mira con atencion y cuenta las flores. Luego, responde la pregunta.";
    cout << endl << "\n";
    Console::ForegroundColor = ConsoleColor::White;
    cout << endl << "\t Pulsa la tecla espacio para continuar";

    continuar = getch();
    if (_kbhit)
    {
        if ((char)219)
        {
            Console::Clear();
            Console::CursorVisible = false;
            manzana1(5, 15);
            _sleep(500);

            Console::ForegroundColor = ConsoleColor::White;
            Console::CursorVisible = true;
            cout << endl << "\t \t \t \t Cuantas manzanas  has logrado ver? ";
            cin >> respuesta;

            // Verificar la respuesta correcta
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

    }
}

//enunciado 2

void enunciado2(int x, int y)
{
    int continuar;
    string respuesta;

    // Pregunta 1

    Console::ForegroundColor = ConsoleColor::DarkCyan;
    Console::CursorVisible = false;
    cout << endl << "\t A continuacion, mira con atencion y cuenta las flores. Luego, responde la pregunta.";
    cout << endl << "\n";
    Console::ForegroundColor = ConsoleColor::White;
    cout << endl << "\t Pulsa la tecla espacio para continuar";

    continuar = getch();
    if (_kbhit)
    {
        if ((char)219)
        {
            Console::Clear();
            Console::CursorVisible = false;
            manzana2(5, 15);
            _sleep(500);

            Console::ForegroundColor = ConsoleColor::White;
            Console::CursorVisible = true;
            cout << endl << "\t \t \t \t Cuantas manzanas  has logrado ver? ";
            cin >> respuesta;

            // Verificar la respuesta correcta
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

    }
}

//Enunciado 3

void enunciado3(int x, int y)
{
    int continuar;
    string respuesta;

    // Pregunta 1

    Console::ForegroundColor = ConsoleColor::DarkCyan;
    Console::CursorVisible = false;
    cout << endl << "\t A continuacion, mira con atencion y cuenta las flores. Luego, responde la pregunta.";
    cout << endl << "\n";
    Console::ForegroundColor = ConsoleColor::White;
    cout << endl << "\t Pulsa la tecla espacio para continuar";

    continuar = getch();
    if (_kbhit)
    {
        if ((char)219)
        {
            Console::Clear();
            Console::CursorVisible = false;
            manzana3(5, 15);
            _sleep(500);

            Console::ForegroundColor = ConsoleColor::White;
            Console::CursorVisible = true;
            cout << endl << "\t \t \t \t Cuantas manzanas  has logrado ver? ";
            cin >> respuesta;

            // Verificar la respuesta correcta
            if (respuesta == "6") {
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

    }
}
