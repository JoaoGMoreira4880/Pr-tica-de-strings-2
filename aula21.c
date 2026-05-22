//contar vogais numa string//

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    int i = 0;
    int vogais = 0;
    char palavra [100];
    printf("Digite uma palavra: ");
    fgets(palavra, 100, stdin);
    for ( i = 0; palavra[i] != '\0'; i++)
    {
        if (palavra[i] == 'a' || palavra[i] == 'e' || palavra[i] == 'i' || palavra[i] == 'o' || palavra[i] == 'u')
        {
            vogais++;
        }
    }
    printf("A quantidade de vogais na palavra %s é igual a: %d\n", palavra, vogais);
return 0;
}