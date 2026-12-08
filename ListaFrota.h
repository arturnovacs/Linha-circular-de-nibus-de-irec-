#ifndef LISTAFROTA_H
#define LISTAFROTA_H

#include "Transporte.h"

ListaFrota* cria_frota();
int insere_onibus(ListaFrota* li, Onibus o);
int remove_onibus(ListaFrota* li, char* prefixo);
int consulta_onibus_pos(ListaFrota* li, int pos, Onibus* o);
int frota_cheia(ListaFrota* li);

#endif