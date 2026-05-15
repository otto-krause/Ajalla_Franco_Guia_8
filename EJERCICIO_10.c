#include <stdio.h>

int main()
{
int vector[5], i;
printf("Ingrese 5 Valores y vea los pares\n");
for(i=0;i<5;i++)
{
printf("Numero %d: ", i+1);
scanf("%d", &vector[i]);
}
for(i=0;i<5;i++)
{
if(vector[i] %2==0)
{
printf("\nPARES: %d\n", vector[i]);
}
}
return 0;
}