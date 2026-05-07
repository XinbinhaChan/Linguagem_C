#include <stdio.h>

int main()
{
    int N, C = 1, S = 0;
    printf("Digite o número:");
    scanf("%d", &N);
    while (C < N){
        C=C+1;
        S=S+S+1;
        
    }
    printf("%d\n", S);
}
