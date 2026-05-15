#include <stdio.h>
int main()
{
int edades[7];
int i;
printf("Ingrese 7 EDADES\n");
for(i=0;i<7;i++)
{
printf("EDAD %d: ", i);
scanf("%d", &edades[i]);

}
printf("\n EDADES:\n");
for(i=0;i<7;i++)
{
printf("%d\n", edades[i]);
}
return 0;
}