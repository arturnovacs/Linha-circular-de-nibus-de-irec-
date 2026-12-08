#ifndef LISTACIRCLINHA_H
#define LISTACIRCLINHA_H
#include "Transporte.h"

ListaCirc* cria_linha();
int insere_parada_final(ListaCirc* li, Parada p);
int insere_parada_apos(ListaCirc* li, int codigoAnterior, Parada p);
int remove_parada(ListaCirc* li, int codigo);
Parada* consulta_parada(ListaCirc* li, int codigo);
int tempo_volta_completa(ListaCirc* li);
int tempo_entre_paradas(ListaCirc* li, int origem, int destino);
void imprime_itinerario(ListaCirc* li, int codigoInicio);

#endif