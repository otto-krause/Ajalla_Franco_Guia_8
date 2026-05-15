#include <stdio.h>
int main()
{
int cont=0, i, num[25];
printf("CONTEO DE NUMEROS MAYORES A 100\n");
for(i=0;i<25;i++)
{
printf("Numero %d: ", i + 1);
scanf("%d", &num[i]);
if(num[i]>100)
{
cont++;
}
}
printf("NUMEROS MAYORES A 100: %d", cont);
return 0;
}