#include <stdio.h>
int main()
{
int notas[20], i;
float prom, acu=0;
printf("INGRESE 20 NOTAS Y VEA SU PROMEDIO\n");
for(i=0; i<20;i++)
{
scanf("%d", &notas[i]);
acu+=notas[i];
}

prom= acu/20;
printf("El promedio de notas es : %.2f", prom);
return 0;
}