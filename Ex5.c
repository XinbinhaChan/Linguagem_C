#include <stdio.h>

int main()
{
    float N;
    printf("Digite o valor do produto:");
    scanf("%f", &N);
    if (N < 100){
        printf("%f - sem desconto", N);
    }
    else if (N >=100 && N <= 499.99){
        printf("%f - 10% é o valor do desconto", N);
    }
    else if(N >= 500){
        printf("%f - 15% é o valor do desconto", N);
    }
}
