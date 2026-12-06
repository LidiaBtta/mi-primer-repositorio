
/*Ejemplo 6: Una empresa tiene el registro de las horas que trabaja diariamente un empleado 
durante la semana (seis dıas) y requiere determinar el total de estas, ası como el sueldo 
que recibir´a por las horas trabajadas. Realice un algoritmo para determinar esto y representelo
 mediante el diagrama de flujo y el pseudocodigo*/

 #include <stdio.h>
    int main(void){
    int horas,sueldo,total=0;

    printf("pago por hora:  ");
    scanf("%d",&sueldo);

    for(int i=0;i<6;i++){
        printf("horas trabajadas:" );
        scanf("%d",&horas);
        total+=horas;
    }
        sueldo=total*sueldo;
        printf("horas: %d",total);
        printf("\npago: %d",sueldo);
    return 0;
}
