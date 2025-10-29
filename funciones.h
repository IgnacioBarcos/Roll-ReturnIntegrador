#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED

#include <iostream>
using namespace std;

int DesplegarMenu();
void Jugar(string jugador1, string jugador2);
void Estadisticas();
void Creditos();
bool ValidarDadosRepetidos(int dados[3]);
bool VerificarEscalera(int dados[3]);


#endif // FUNCIONES_H_INCLUDED
