#include <stdio.h>
int main()
{
int i, vector[10], contMe=0, contMa=0, contN=0;
printf("INGRESE 10 NUMEROS\n");
for(i=0;i<10;i++)
{
printf("Numero %d: ", i+1);
scanf("%d", &vector[i]);
if(vector[i] <0)
{
contMe++;
}
else{
if(vector[i] ==0)
{
contN++;
}
else
{
contMa++;
}

}
}
printf("\nNumeros NEGATIVOS : %d\n", contMe);
printf("Numeros 0: %d\n", contN);
printf("Numeros POSITIVOS: %d", contMa);
return 0;
}