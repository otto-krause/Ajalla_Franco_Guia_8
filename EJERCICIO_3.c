#include <stdio.h>
int main()
{
char nombres[15] [10];
int i;
printf("INGRESE NOMBRES\n");
for(i=0;i<10;i++)
{
printf("NOMBRE %d: ", i);
scanf(" %s", nombres[i]);
}
printf("NOMBRES ESCRITOS:\n");
for(i=0;i<10;i++)
{
printf(" %s\n", nombres[i]);
}
return 0;
}