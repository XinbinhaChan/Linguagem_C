#include <stdio.h>
int main()
{
    float M=0, A, C=0;
    printf("Digite a quantidade de alunos:");
    scanf("%f", &A);
    while (C < A){
        float N;
        printf("Digite a nota do aluno:");
        scanf("%f", &N);
        M=M+N;
        C=C+1;
    }
    printf("A media da turma é: %.2f", M/A);  
}
