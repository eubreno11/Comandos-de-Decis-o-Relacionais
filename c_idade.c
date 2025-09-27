#include <stdio.h>
int main()
{
    int idade;
    printf("Digite a sua idade: ");
    scanf("%d", &idade);
    
    if(idade <= 17) {
    printf("Você é menor de idade!");
    }
    
    else {
    printf("Você é maior de idade!");
    }
    
  return 0;
}