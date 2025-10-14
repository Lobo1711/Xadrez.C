//Nome:Guilherme Carlos da Silva
//Matricula:202508025604

#include <stdio.h>

// Função recursiva para o movimento da TORRE
// Move apenas na direção "Direita", uma casa por chamada.
void moverTorre(int casas) {
    if (casas == 0) return;
    printf("Direita\n");
    moverTorre(casas - 1);
}

// Função recursiva para o movimento do BISPO
// Usa recursividade + loops aninhados para simular "Cima, Direita".
void moverBispo(int linha, int coluna, int limite) {
    if (linha > limite) return; // Caso base: chegou ao limite vertical

    // Loop aninhado: movimento horizontal dentro de cada passo vertical
    for (int j = 1; j <= 1; j++) {
        printf("Cima, Direita\n");
    }

    moverBispo(linha + 1, coluna + 1, limite); // Avança diagonalmente
}

// Função recursiva para o movimento da RAINHA
// Move na direção "Esquerda" de forma recursiva.
void moverRainha(int casas) {
    if (casas == 0) return; // Caso base
    printf("Esquerda\n");
    moverRainha(casas - 1);
}

// ================================
// FUNÇÃO PARA O CAVALO (loops complexos)
// ================================
//
// Movimento do Cavalo: duas casas para cima e uma para a direita.
// Aqui usamos loops aninhados e controle com break/continue.
//
void moverCavalo() {
    int movCima = 2;
    int movDireita = 1;
 printf("\nMovimento do CAVALO:\n");
    for(int i = 1; i <= 2; i++) {  // Loop externo: controla as duas casas para cima
        printf("Cima\n");  // Imprime o movimento para cima
        if(i == 2) {  // Condição: só execute o loop interno na segunda iteração
            for(int j = 1; j <= 1; j++) {  // Loop interno: controla a casa para direita
                printf("Direita\n");  // Imprime o movimento para direita
            }
        }
    }
}

// ================================
// FUNÇÃO PRINCIPAL
// ================================
int main() {
    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;

    // TORRE
    printf("Movimento da TORRE:\n");
    moverTorre(casasTorre);

    // BISPO
    printf("\nMovimento do BISPO:\n");
    moverBispo(1, 1, casasBispo);

    // RAINHA
    printf("\nMovimento da RAINHA:\n");
    moverRainha(casasRainha);

    // CAVALO
    moverCavalo();

    return 0;
}
