#include <stdio.h>
int main()
{
int edades[7], i, j, aux;
printf("Ingrese 7 edades\n");
for(i=0;i<7;i++)
{
printf("Edad %d: ", i+1);
scanf("%d", &edades[i]);
}

for(i=0;i<6;i++)
{
for(j=0;j<6-i;j++)
{
if(edades[j]>edades[j+1])
{
aux=edades[j];
edades[j]= edades[j+1];
edades[j+1]=aux;
}
}
}
printf("\n LISTA ORDENADA (MAYORES A 18)\n");
for(i=0;i<7;i++)
{
if(edades[i]>18)
{
printf("%d\n", edades[i]);
}
}

return 0;
}