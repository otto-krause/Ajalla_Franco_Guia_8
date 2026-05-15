#include <stdio.h>

int main()
{
int vector[5], i;
printf("Ingrese 5 Elementos Numericos para el vector\n");
for(i=0;i<5;i++)
{
printf("Numero %d: ", i + 1);
scanf("%d", &vector[i]);
}
printf("\n Elementos multiplicados por 3\n");
for(i=0;i<5;i++)
{
printf("%d * 3 = %d\n", vector[i], vector[i] * 3);
}
return 0;
}