#include <stdio.h>
int main()
{

int vector[5], i, diferencia;
printf("Ingrese 5 valores\n");
for(i=0;i<5;i++)
{
printf("Numero %d: ",i +1);
scanf("%d", &vector[i]);
}
diferencia= vector[0] - vector[4];
printf("La diferencia entre El primero y Ultimo Elemento es: %d", diferencia);
return 0;
}