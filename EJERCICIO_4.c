#include <stdio.h>
int main()
{
int precios[8], i, acu=0;
printf("SUMA DE PRECIOS\n");
for(i=0;i<8;i++)
{
scanf("%d", &precios[i]);
acu+=precios[i];
}
printf("LA SUMA DE TODOS LOS PRECIOS ES : %d", acu);
return 0;
}