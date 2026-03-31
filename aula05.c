/*
Questão 7 — Implementação
Implemente em C a função insertionSort com a seguinte assinatura, sem consultar o material de aula:


void insertionSort(int v[], int n);


Em seguida, trace a execução da sua implementação para o vetor {4, 2, 6, 1}, mostrando o estado do vetor a cada iteração do laço externo.
*/

#include <stdio.h>

void insertionSort(int v[], int n){
    int i, j, itemParaInserir;

    for(i = 1; i < n; i++){
        itemParaInserir = v[i];
        j = i - 1;

        while (j >= 0 && itemParaInserir <= v[j]){
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = itemParaInserir; 
    }
}

static void imprimirVetor(int v[], int n){
    printf("[");
    for(int i = 0; i < n; i++){
        printf("%d", v[i]);

        if(i < n-1){
            printf(", ");
        }
    }
    printf("]\n");
}

int main(){
    int v[] = {4, 2, 6, 1};
    int n = 4;
    int i, j, itemParaInserir;

    printf("Vetor Atual: ");
    imprimirVetor(v, n);

    printf("Rastreamento:\n");

    for(i = 1; i < n; i++){
        itemParaInserir = v[i];
        j = i - 1;

        while (j >= 0 && itemParaInserir <= v[j]){
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = itemParaInserir;

        printf("  i=%d (inserindo %d): ", i, itemParaInserir);
        imprimirVetor(v, n);
    }
    printf("\nVetor com metodo insertionSort: ");
    imprimirVetor(v, n);

    return 0;
}