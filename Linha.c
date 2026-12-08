#include <stdio.h>
#include <stdlib.h>
#include "Linha.h"

//Move o onibus da posicao pos para a proxima parada do circuito.
int avanca_onibus(ListaFrota* frota, ListaCirc* linha, int pos){

}

//Valida o cartao, cobra conforme o tipo (idoso 0, estudante 50%), verifica lotacao e incrementa os embarques da parada atual.
int registra_embarque(ArvCartao* cartoes, ListaFrota* frota, ListaCirc* linha, int pos, int numeroCartao, float tarifa){

}

//Reduz a lotacao do onibus.
int registra_desembarque(ListaFrota* frota, int pos, int quantidade){

}

Percorre o circuito uma vez e mostra a parada com mais embarques.
void parada_mais_movimentada(ListaCirc* linha){

}