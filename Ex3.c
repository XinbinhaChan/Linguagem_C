#include <stdio.h>

int main()
{
    float N;
    printf("Digite a nota:");
    scanf("%f", &N);
    if (N >= 6){
        printf("Aprovado");
    }
    else if (N < 6 && N >= 4){
        printf("Recuperação");
    }
    else {
        printf("Reprovado");
    }
}
