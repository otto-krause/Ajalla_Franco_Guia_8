#include <stdio.h>
int main()
{
int temperatura[15], mayor=0, i;
printf("Ingrese 15 temperaturas\n");
for(i=0;i<15;i++)
{
printf("TEMPERATURA %d: ", i+1);
scanf("%d", &temperatura[i] );
if(temperatura[i]> mayor)
{
mayor=temperatura[i];
}
}
printf("\n TEMPERATURA MAS ALTA: %d", mayor);
return 0;
}