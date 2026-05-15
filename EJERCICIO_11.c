#include <stdio.h>
int main()
{
int i, num[5];
printf("Ingrese 5 valores y vea su inversa\n");
for(i=0;i<5;i++)
{
scanf("%d", &num[i]);
}
printf("Valores en su inversa:\n");
for(i=4;i>=0;i--)

{
printf("%d\n", num[i]);
}
return 0;
}