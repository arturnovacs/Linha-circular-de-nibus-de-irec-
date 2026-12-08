

int avanca_onibus(ListaFrota* frota, ListaCirc* linha, int pos);
int registra_embarque(ArvCartao* cartoes, ListaFrota* frota, ListaCirc* linha, int pos, int numeroCartao, float tarifa);
int registra_desembarque(ListaFrota* frota, int pos, int quantidade);
void parada_mais_movimentada(ListaCirc* linha);