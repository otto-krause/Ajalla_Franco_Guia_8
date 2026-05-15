#include <stdio.h>
int main()
{
float vector[3], aux;
int i, j;
printf("Ingrese el TIEMPO FINAL de los 3 Corredores\n ");
for(i=0;i<3;i++)
{
printf("Corredor %d: ", i+1);
scanf("%f", &vector[i]);
}
for(i=0;i<2;i++)
{
for(j=0;j<2-i;j++)
{
if(vector[j]>vector[j+1])
{
aux=vector[j];
vector[j]= vector[j+1];
vector[j+1]= aux;
}
}
}
printf("\nCORREDOR GANADOR: %.2f", vector[0]);
return 0;
}