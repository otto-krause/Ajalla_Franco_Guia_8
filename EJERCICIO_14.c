#include <stdio.h>
int main()
{
int i, vector[5];
printf("Ingrese 5 notas (ENTRE 1 Y 10)\n");
for(i=0;i<5;i++)
{
do{
scanf("%d", &vector[i]);
if(vector[i]<1 || vector[i]>10)
{
printf("ERROR. INTENTE DE NUEVO\n");
}

}while(vector[i]<1 || vector[i]>10);
}
printf("NOTAS\n");
for(i=0;i<5;i++)
{
printf("%d\n", vector[i]);
}
return 0;
}