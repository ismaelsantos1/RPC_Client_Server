#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <rpc/rpc.h>   
#include "pedidos.h" 
#include <unistd.h> // sleep

void executar_cliente(char *host)
{
    CLIENT *clnt;
    Pedido pedidos;     
    float *resultado;
    char *msg = "Tarefa longa";
    char **resposta;


    clnt = clnt_create(host, PEDIDO_PROG, PEDIDO_VERS, "udp");
    if (clnt == NULL) {
        clnt_pcreateerror(host);
        exit(1);
    }


    pedidos.quantidade = 5000;
    pedidos.preco_unitario = 350.99;

    
    resultado = calcular_total_1(&pedidos, clnt);
    sleep(7);
    if (resultado == NULL) {
        clnt_perror(clnt, "Erro ao chamar calcular_total");
    } else {
    	
        printf("[Cliente] Total calculado: %.2f\n", *resultado);
    }

    resposta = processar_lento_1(&msg, clnt);
    if (resposta == NULL) {
        clnt_perror(clnt, "Erro ao chamar processar_lento");
    } else {
        printf("[Cliente] Servidor respondeu: %s\n", *resposta);
    }

    clnt_destroy(clnt);
}

int main(int argc, char *argv[]) {
    char *host;
    if (argc < 2) {
        fprintf(stderr, "Uso: %s <endereco_servidor>\n", argv[0]);
        exit(1);
    }
    host = argv[1];
    executar_cliente(host);
    return 0;
}

