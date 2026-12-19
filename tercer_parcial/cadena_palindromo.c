/*este programa verifica si una cadena introducida  es un palíndromo o no. ejemplo:
anita lava la tina
la ruta natural
isaac no ronca asi
amo la pacifica paloma
se van sus naves*/

#include <stdio.h>
#include <string.h>

int main(){
    char palabra[50];
    int i, j, tam, a= 1;

    gets(palabra);

    j = 0;
    for(i = 0; palabra[i] != '\0'; i++){
        if(palabra[i] != ' '){
            palabra[j] = palabra[i];
            j++;
        }
    }
    palabra[j] = '\0';

    tam = strlen(palabra);

    for(i = 0; i < tam; i++){
        if(palabra[i] != palabra[tam - 1 - i]){
            a= 0;
        }
    }

    if(a == 1){
        printf("Si es palindromo");
    }else{
        printf("No es palindromo");
    }

    return 0;
}