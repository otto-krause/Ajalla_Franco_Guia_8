#include <stdio.h>
int main()
{

int i, vector[10], mayor=0;
printf("Ingrese 10 notas para sus alumnos\n");
for(i=0;i<10;i++)
{
printf("Nota %d: ", i+1);
scanf("%d", &vector[i]);
if(vector[i] > mayor)
{
mayor=vector[i];
}
}
printf("NOTA MAS ALTA: %d", mayor);

return 0;
}