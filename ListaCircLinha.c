#include <stdio.h>
#include <stdlib.h>
#include "ListaCircLinha.h"

//Cria o itinerario vazio.
ListaCirc* cria_linha(){

}

//Insere a parada como ultima do circuito.
int insere_parada_final(ListaCirc* li, Parada p){

}

//Inclui uma parada nova entre duas existentes.
int insere_parada_apos(ListaCirc* li, int codigoAnterior, Parada p){

}

//Retira uma parada mantendo o circuito fechado.
int remove_parada(ListaCirc* li, int codigo){

}

//Retorna o endereco da parada ou NULL.
Parada* consulta_parada(ListaCirc* li, int codigo){

}

//Soma de minutosAteProxima de todas as paradas.
int tempo_volta_completa(ListaCirc* li){

}

//Percorre no sentido da linha (dando a volta se necessário) somando os tempos.
int tempo_entre_paradas(ListaCirc* li, int origem, int destino){

}

//Imprime o circuito comecando pela parada informada.
void imprime_itinerario(ListaCirc* li, int codigoInicio){

}