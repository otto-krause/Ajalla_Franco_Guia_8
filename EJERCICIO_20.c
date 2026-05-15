#include <stdio.h>
int main()
{
int vector[5], i, posicion;
printf("Ingrese 5 valores\n");
for(i=0;i<5;i++)
{
printf("Valor %d: ", i+1);
scanf("%d", &vector[i]);
}
printf("Ingrese una POSICION, y su valor sera 0: ");
scanf("%d", &posicion);
vector[posicion] =0;
printf("\n\nLISTA ACTUALIZADA\n");
for(i=0;i<5;i++)
{
printf("%d\n", vector[i]);
}
}