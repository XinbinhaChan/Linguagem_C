#include <stdio.h>

int main()
{
    int N;
    printf("Digite o número:")
    scanf("%d", &N);
    if (N > 0){
        printf("O número é positivo")
    }
    else if (N < 0){
        printf("O número é negativo")
    }
    else {
        printf("O número é zero")
    }
}
