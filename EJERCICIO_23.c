#include <stdio.h>
int main()
{
int nums[5], i,j, auxiliar;
printf("Ingrese 5 Numeros al Vector\n");
for(i=0;i<5;i++)
{
printf("Numero %d: ", i + 1);
scanf("%d", &nums[i]);
}

for(j=0;j<5 - 1;j++)
{
for(i=0;i<5-1-j;i++)
{
if(nums[i] > nums[i + 1])
{
auxiliar= nums[i];
nums[i]=nums[i + 1];
nums[i + 1]= auxiliar;
}
}
}
printf("\nLISTA ORDENADA\n");
for(i=0;i<5;i++)
{

printf("%d\n", nums[i]);

return 0;
}