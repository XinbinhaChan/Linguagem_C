#include <stdio.h>

int main()
{
    int N1, N2;
    printf("Digite o número1:")
    scanf("%d", &N1);
    printf("Digite o número2:")
    scanf("%d", &N2);
    if (N1 > N2){
        printf("%d/N1 é maior que %d/N2", N1, N2);
    }
    else if (N2 < N1){
        printf("%d/N2 é maior que %d/N1", N2, N1);
    }
    else {
        printf("%d/N1 é igual a %d/N2", N1, N2);
    }
}
