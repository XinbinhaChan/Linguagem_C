#include <stdio.h>

int main()
{
    int N, C = 0;
    printf("Digite o número:");
    scanf("%d", &N);
    while (C < N){
        C=C+1;
        printf("%d\n", C);
    }
}
