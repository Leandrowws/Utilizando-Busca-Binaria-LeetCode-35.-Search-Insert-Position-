#include <stdio.h>
#include <stdlib.h>

int searchInsert(int* nums, int numsSize, int target) {
    int inicio = 0;
    int fim = numsSize - 1;

    while(inicio <= fim) {

    int meio = (inicio + fim) / 2;

    if(nums[meio] == target) {
        return meio;
    } else if(nums[meio] < target) {
        inicio = meio + 1;
    } else {
        fim = meio - 1;
    }
}
return inicio;
}

int main()
{
    int vetor[5] = {1, 2, 3, 4, 5};
    int tamanho = sizeof(vetor) / sizeof(vetor[0]);

    printf("\nPosicao: %d\n", searchInsert(vetor, tamanho, 2));

    return 0;
}
