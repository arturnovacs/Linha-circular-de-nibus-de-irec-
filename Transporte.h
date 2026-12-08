#ifndef TRANSPORTE_H
#define TRANSPORTE_H

#define MAX_FROTA 10

typedef struct {
    int codigo;
    char nome[40];
    int minutosAteProxima;
    int embarques;
} Parada;

typedef struct {
    int numero;
    char titular[50];
    int tipo;
    float saldo;
    int viagens;
} Cartao;

typedef struct {
    char prefixo[8];
    int codigoParadaAtual;
    int lotacao;
    int capacidade;
} Onibus;

#endif