#include <stdio.h>

int main(void){
    int n=0, cd=0, suma=0, cp=0, ci=0;
    int pot=1, dig=0, m=0;
    int temp=0, inv=0, resto=0;

    while (n >= 0){
        scanf("%d", &n);

        if (n < 0)
            break;

        if (n > 0){
            cd=0;
            suma += n;

            if (n % 2 == 0)
                cp++;
            else
                ci++;

            dig = pot * n + dig;
            pot *= 10;

            if (m < n)
                m = n;

            
            temp = n;
            inv = 0;
            while (temp > 0){
                resto = temp % 10;
                inv = inv * 10 + resto;
                temp = temp / 10;
            }
            printf("Numero: %d - Su inverso es: %d\n", n, inv);
        }
    }

    printf("Suma: %d\n", suma);
    printf("Pares: %d impares: %d\n", cp, ci);
    printf("El ganador es: %d\n", m);

    return 0;
}
