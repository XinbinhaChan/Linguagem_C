#include <stdio.h>

int main()
{
    int N, C = 0, Par = 0, Imp = 0;
    while (C < 10){
        C=C+1;
        printf("Digite o número:");
        scanf("%d", &N);
        if (N % 2 == 0){
            Par = Par + 1;
        }
        else{
            Imp = Imp + 1;
        }
    }
    printf("Quantidade de números pares: %d\n", Par);
    printf("Quantidade de números impares: %d\n", Imp);
}
