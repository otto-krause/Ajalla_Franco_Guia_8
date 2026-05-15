#include <stdio.h>
int main()
{
int vector[5], i, bus;
printf("Ingrese Un valor a cada Vector\n");
for(i=0;i<5;i++)
{
scanf("%d", &vector[i]);
}
printf("Ingrese un valor y vea en que posicion del VECTOR está: ");
scanf("%d", &bus);
for(i=0;i<5;i++)
{
if(vector[i] == bus)
{
printf("NUMERO ENCONTRADO, POSICION: %d\n", i+1);
}
else
{
printf("NUMERO NO ENCONTRADO EN POSICION: %d\n", i+1);
}
}

return 0;

}