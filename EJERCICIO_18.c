#include<stdio.h>
int main()
{
int notas[5], i ;
char nombres[20][5];
printf("Ingrese 5 nombres y 5 notas (NOTAS ENTRE 1 Y 10)\n");
for(i=0;i<5;i++)
{
printf("Nombre %d: ", i + 1);
scanf(" %s", nombres[i]);
do{
printf("Notas %d: ", i + 1);
scanf("%d", &notas[i]);
if(notas[i] <1 || notas[i]>10)
{
printf("ERROR, INGRESE OTRA NOTA\n");
}
}while(notas[i] <1 || notas[i]>10);

}
printf("\nRESULTADOS\n");
for(i=0;i<5;i++)
{
printf("El Alumno %s Tiene una NOTA de : %d\n", nombres[i], notas[i]);
}
return 0;
}