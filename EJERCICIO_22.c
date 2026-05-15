#include <stdio.h>
int main()
{
int i, vector[15], menor=100000000;
printf("Ingrese el precio de 15 Productos\n");
for(i=0;i<15;i++)
{
printf("Producto %d: $", i+1);
scanf("%d", &vector[i]);
if(vector[i] < menor)
{
menor=vector[i];
}
}

printf("PRECIO DEL PRODUCTO MAS BARATO: %d", menor);
return 0;
}