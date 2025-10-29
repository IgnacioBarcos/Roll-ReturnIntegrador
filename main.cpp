#include <iostream>
#include <cstdlib>
#include <ctime>
#include "funciones.h"
using namespace std;

int main() {
    string jugador1, jugador2;
    srand(time(NULL));
    int opcion = DesplegarMenu();

    while(opcion != 0) {
        switch(opcion) {

            case 1:
                system("cls");
                system("color 06");
                cout << "Ingresar nombre del primer jugador" << endl;
                cin >> jugador1;
                cout << "Ingresar nombre del segundo jugador" << endl;
                cin >> jugador2;

                Jugar(jugador1, jugador2);

                system ("pause");
                break;

            case 2:
                Estadisticas();
                system ("pause");
                break;

            case 3:
                Creditos();
                break;
        }

        system ("pause");
        system("color 07");
        opcion = DesplegarMenu();
    }

    system ("cls");
    system("color 0C");
    cout << "Saliendo del programa..." << endl;
    return 0;
}
