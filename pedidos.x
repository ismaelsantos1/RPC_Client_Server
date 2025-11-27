/*
 * pedido.x - Definição da interface RPC
 */

struct Pedido {
    int quantidade;
    float preco_unitario;
};

program PEDIDO_PROG {
    version PEDIDO_VERS {
        float CALCULAR_TOTAL(Pedido) = 1;
        string PROCESSAR_LENTO(string) = 2;
    } = 1;
} = 0x23451111;



