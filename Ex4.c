#include <stdio.h>

int main()
{
    int N;
    printf("Digite a idade:");
    scanf("%d", &N);
    if (N < 16){
        printf("Não pode votar");
    }
    else if (N >= 16 && N <= 17){
        printf("Voto Facultativo");
    }
    else if(N >= 18 && N <= 69){
        printf("Voto Obrigatório");
    }
    else{
        printf("Voto Facultativo");
    }
}
