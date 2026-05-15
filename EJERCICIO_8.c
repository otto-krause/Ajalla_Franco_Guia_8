#include <stdio.h>
int main()
{
int sueldo[15], menor, i;
printf("Ingrese 15 SUELDOS\n");
for(i=0;i<15;i++)
{
printf("Sueldo %d:$ ", i+1);
scanf("%d", &sueldo[i]);

if(sueldo[i]<menor)
{
menor=sueldo[i];
}
}
printf("SUELDO MAS BAJO: %d", menor);
return 0;
}