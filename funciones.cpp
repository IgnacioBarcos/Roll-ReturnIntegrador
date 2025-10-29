#include <iostream>
#include <cstdlib>
#include "funciones.h"
using namespace std;

int DesplegarMenu() //Dibujo menu
{
    int opcion;

    do {
        system ("cls");
        cout << "===== MENU PRINCIPAL =====" << endl;
        cout << "1 - Jugar" << endl;
        cout << "2 - Estadisticas" << endl;
        cout << "3 - Creditos" << endl;
        cout << "0 - Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
    } while(opcion < 0 || opcion > 3);

    return opcion;
}

void Jugar(string jugador1, string jugador2) //Opcion 1 jugar
{

    int monedaJugador1 = 150 , monedaJugador2 = 150;
    int dadoJugador1[4], dadoJugador2[4];

    for(int competencia = 1; competencia <=3; competencia++) //Primera Fase
    {

    if(competencia == 1)
    {
        dadoJugador1[0] = (rand() % 6) + 1;
        dadoJugador2[0] = (rand() % 6) + 1;

        system("cls");
        cout<< "Jugador: " << jugador1 << " | Competencia: " << competencia << " | Cantidad monedas: " << monedaJugador1 <<endl;
        cout<< "Presione para tirar los dados" <<endl;
        system("pause");
        cout<<  jugador1 << " Tira: ["<<dadoJugador1[0] << "]" <<endl;
        cout<<  " " << endl;
        cout<< "Jugador: " << jugador2<< " | Competencia: " << competencia << " | Cantidad monedas: " << monedaJugador2 <<endl;
        cout<< "Presione para tirar los dados" <<endl;
        system("pause");
        cout<<  jugador2 << " Tira: [" << dadoJugador2[0] << "]"<<endl;
        cout<<  " " << endl;


        if(dadoJugador1[0] > dadoJugador2[0])
            {
                monedaJugador1 = monedaJugador1 + 50;
                cout<< jugador1 << " suma 50 monedas " << endl;
                system("pause");
            }
            else if(dadoJugador2[0] > dadoJugador1[0])
            {
                monedaJugador2 = monedaJugador2 + 50;
                cout<< jugador2 << " suma 50 monedas " << endl;
                system("pause");
            }
            else
            {
                monedaJugador1 = monedaJugador1 + 25;
                monedaJugador2 = monedaJugador2 + 25;

                cout<<  "Ambos jugadores suman 25 monedas " << endl;
                system("pause");
            }
    }

    if(competencia == 2)
    {
        dadoJugador1[0] = (rand() % 6) + 1;
        dadoJugador1[1] = (rand() % 6) + 1;
        dadoJugador1[2] = (rand() % 6) + 1;

        dadoJugador2[0] = (rand() % 6) + 1;
        dadoJugador2[1] = (rand() % 6) + 1;
        dadoJugador2[2] = (rand() % 6) + 1;

        system("cls");
        cout<< "Jugador: " << jugador1 << " | Competencia: " << competencia << " | Cantidad monedas: " << monedaJugador1 <<endl;
        cout<< "Presione para tirar los dados" <<endl;
        system("pause");
        cout<<  jugador1 << " Tira: ["<<dadoJugador1[0] << ", " <<dadoJugador1[1] <<", " << dadoJugador1[2] << "]" <<endl;
        cout<<  " " << endl;
        cout<< "Jugador: " << jugador2<< " | Competencia: " << competencia << " | Cantidad monedas: " << monedaJugador2 <<endl;
        cout<< "Presione para tirar los dados" <<endl;
        system("pause");
        cout<<  jugador2 << " Tira: [" << dadoJugador2[0] << ", " << dadoJugador2[1] << ", " << dadoJugador2[2] << "]"<<endl;
        cout<<  " " << endl;

        bool jugador1Repetido = ValidarDadosRepetidos(dadoJugador1);
        bool jugador2Repetido = ValidarDadosRepetidos(dadoJugador2);

        if(jugador2Repetido == false && jugador1Repetido == false)
        {
            monedaJugador1 += 25;
            monedaJugador2 += 25;
            cout<<  "Ambos jugadores suman 25 monedas " << endl;
            system("pause");
        }
        else if(jugador1Repetido == false)
        {
            monedaJugador1 += 50;
            cout<< jugador1 << " suma 50 monedas " << endl;
            system("pause");
        }
        else if(jugador2Repetido == false)
        {
             monedaJugador2 += 50;
             cout<< jugador2 << " suma 50 monedas " << endl;
             system("pause");
        }

    }

    if(competencia == 3)
    {
        dadoJugador1[0] = (rand() % 6) + 1;
        dadoJugador1[1] = (rand() % 6) + 1;
        dadoJugador1[2] = (rand() % 6) + 1;

        dadoJugador2[0] = (rand() % 6) + 1;
        dadoJugador2[1] = (rand() % 6) + 1;
        dadoJugador2[2] = (rand() % 6) + 1;

        system("cls");
        cout<< "Jugador: " << jugador1 << " | Competencia: " << competencia << " | Cantidad monedas: " << monedaJugador1 <<endl;
        cout<< "Presione para tirar los dados" <<endl;
        system("pause");
        cout<<  jugador1 << " Tira: ["<<dadoJugador1[0] << ", " <<dadoJugador1[1] <<", " << dadoJugador1[2] << "]" <<endl;
        cout<<  " " << endl;
        cout<< "Jugador: " << jugador2<< " | Competencia: " << competencia << " | Cantidad monedas: " << monedaJugador2 <<endl;
        cout<< "Presione para tirar los dados" <<endl;
        system("pause");
        cout<<  jugador2 << " Tira: [" << dadoJugador2[0] << ", " << dadoJugador2[1] << ", " << dadoJugador2[2] << "]"<<endl;
        cout<<  " " << endl;

        bool jugador1Escalera = VerificarEscalera(dadoJugador1);
        bool jugador2Escalera = VerificarEscalera(dadoJugador2);

        if(jugador2Escalera == true && jugador1Escalera == true)
        {
            monedaJugador1 += 25;
            monedaJugador2 += 25;
            cout<<  "Ambos jugadores suman 25 monedas " << endl;
            system("pause");
        }
        else if(jugador1Escalera == true)
        {
            monedaJugador1 += 50;
            cout<< jugador1 << " suma 50 monedas " << endl;
            system("pause");
        }
        else if(jugador2Escalera == true)
        {
             monedaJugador2 += 50;
             cout<< jugador2 << " suma 50 monedas " << endl;
             system("pause");
        }
    }
    }

    for(int ronda = 1; ronda <= 3; ronda++) //Segunda Fase
    {
        dadoJugador1[0] = (rand() % 6) + 1;
        dadoJugador1[0] = (rand() % 6) + 1;
        dadoJugador1[0] = (rand() % 6) + 1;
        dadoJugador1[0] = (rand() % 6) + 1;
        dadoJugador1[0] = (rand() % 6) + 1;

        dadoJugador2[0] = (rand() % 6) + 1;
        dadoJugador2[0] = (rand() % 6) + 1;
        dadoJugador2[0] = (rand() % 6) + 1;
        dadoJugador2[0] = (rand() % 6) + 1;
        dadoJugador2[0] = (rand() % 6) + 1;

        system("cls");
        cout << "Fase: Busqueda" << " | Ronda: " << ronda << " Cofre Madera" << " | Turno: " << jugador1 << endl;
        cout << "Oro: " << jugador1 << ": " << monedaJugador1 << " | " << jugador2 << ": " << monedaJugador2;
        cout<<  jugador2 << " Tira: [" << dadoJugador2[0] << ", " << dadoJugador2[1] << ", " << dadoJugador2[2] << ", " << dadoJugador2[3] << ", " << dadoJugador2[4] << "]"<<endl;



    }

}

void Estadisticas() //Opcion 2 estadisticas
{
}

void Creditos() //Opcion 3 creditos
{
    system ("cls");
    system("color 0A");
    cout << "=========== CREDITOS ===========" << endl;
    cout << "Desarrollador: Ignacio Barcos" << endl;
    cout << "Materia: Programacion I" << endl;;
    cout << "Titulo proyecto: Roll and Return" << endl;
    cout << "=========== CREDITOS ===========" << endl;
}

bool ValidarDadosRepetidos(int dados[3])
{
    if(dados[0] == dados[1] || dados[0] == dados[2] || dados[1] == dados[2])
    {
        return true;
    }
    return false;
}

//Se considera una escalera a las siguientes combinaciones:
//1, 2 y 3: Escalera baja
//4, 5 y 6: Escalera alta
//2, 4 y 6: Escalera par
//1, 3 y 5: Escalera impar
bool VerificarEscalera(int dados[3])
{
    if(dados[0] == 1 && dados[1] == 2 && dados[2] == 3)
    {
        return true;
    }

    if(dados[0] == 4 && dados[1] == 5 && dados[2] == 6)
    {
        return true;
    }

    if(dados[0] == 2 && dados[1] == 4 && dados[2] == 6)
    {
        return true;
    }

    if(dados[0] == 1 && dados[1] == 3 && dados[2] == 5)
    {
        return true;
    }

    return false;

}

