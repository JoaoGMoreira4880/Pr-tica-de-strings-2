//escrever uma string ao contrario//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    int i = 0;
    char palavra[50];

    printf("Digite uma palavra: ");
    fgets(palavra, 50, stdin);

    for (i = strlen(palavra) - 1; i >= 0; i--) {
        printf("%c", palavra[i]);
    }

    printf("\n");

    return 0;
}