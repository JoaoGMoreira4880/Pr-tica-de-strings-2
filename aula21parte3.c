//contar quantas letras iguais em uma string//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    int i = 0;
    int letras_iguais = 0;
    char palavra [50];
    char letra;


    printf("Digite uma palavra: ");
    fgets(palavra, 50, stdin);

    printf("Digite a letra que deseja comparar: ");
    scanf("%c", &letra);

    for (i = 0; palavra[i] != '\0'; i++)
    {
        if (palavra[i] == letra)
        {
            letras_iguais++;
        }
    }
    printf("Existem %d letras iguais", letras_iguais);
return 0;
}