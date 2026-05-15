#include <stdio.h>
int main()
{
int vector[5], vectorb[5], i;
printf("Ingrese 5 elementos (VECTOR A)\n");
for(i=0;i<5;i++)
{
printf("Elemento %d: ", i + 1);
scanf("%d", &vector[i]);
}
for(i=0;i<5;i++)
{
vectorb[i]=vector[i];
}
printf("\nVector B\n ");
for(i=0;i<5;i++)
{
printf("%d\n", vectorb[i]);
}
return 0;
}