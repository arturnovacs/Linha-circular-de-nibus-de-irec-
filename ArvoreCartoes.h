
ArvCartao* cria_cadastro_cartoes();
int insere_cartao(ArvCartao* raiz, Cartao c);
Cartao* consulta_cartao(ArvCartao* raiz, int numero);
int recarrega_cartao(ArvCartao* raiz, int numero, float valor);
void relatorio_cartoes_em_ordem(ArvCartao* raiz);