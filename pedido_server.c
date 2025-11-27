#include "pedidos.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // sleep

float *
calcular_total_1_svc(Pedido *pedido, struct svc_req *req)
{
    static float resultado;
    resultado = pedidos->quantidade * pedidos->preco_unitario;
    //printf("[Servidor] Calculando total: %d x %.2f = %.2f\n",
    //       pedido->quantidade, pedido->preco_unitario, resultado);
    return &resultado;
}

char **
processar_lento_1_svc(char **mensagem, struct svc_req *req)
{
    static char *resposta = NULL;
    printf("[Servidor] Processando requisição lenta: %s\n", *mensagem);
    sleep(10); // simula atraso
    printf("[Servidor] total: %d x %.2f = %.2f\n",
    		pedido->quantidade, pedido->preco_unitario, resultado);
    resposta = "Processamento concluido com atraso de 20 segundos";
    return &resposta;
}

