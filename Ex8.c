#include <stdio.h>

int main()
{
    int N, C = 0;
    printf("Digite o número:");
    scanf("%d", &N);
    while (C < 10){
        C=C+1;
        printf("%d X %d = %d\n", N, C, N*C);
    }
}
