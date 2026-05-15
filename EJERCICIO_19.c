#include <stdio.h>
#include <string.h>
int main()
{
char nombres[20][5], i;
printf("INGRESE 5 NOMBRES\n");
for(i=0; i<5;i++)
{
printf("Nombre %d: ", i + 1);
scanf(" %s", nombres[i]);
}
printf("\n NOMBRES MENORES A 5 LETRAS\n");
for(i=0;i<5;i++)
{
if(strlen(nombres[i])<5)
{
printf("%s\n", nombres[i]);
}
}

return 0;
}