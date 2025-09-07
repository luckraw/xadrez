#include <stdio.h>

int main() {
    // Definindo quantas casas cada peça vai andar
    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;

    // Movimento da Torre
        // A Torre pode andar em linha reta, para frente, para trás, para os lados.
    // Aqui vamos simular ela andando 5 casas para a direita.
    printf("Movimento da Torre:\n");
    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita\n"); // cada repetição representa uma casa para a direita
    }

    printf("\n"); // pular uma linha só para organizar a saída

        // ==========================
    // Movimento do BISPO
    // ==========================
    // O Bispo anda na diagonal. Vamos simular ele indo 5 casas
    // na diagonal "Cima Direita". Ou seja: sobe e vai para direita ao mesmo tempo.
    printf("Movimento do Bispo:\n");
    int contadorBispo = 1;
    while (contadorBispo <= casasBispo) {
        printf("Cima Direita\n");
        contadorBispo++; // não esquecer de incrementar, senão fica loop infinito
    }

    printf("\n");

    return 0;
}