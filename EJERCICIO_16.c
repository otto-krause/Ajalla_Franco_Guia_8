int main()
{
int vector[5], i;
printf("Ingrese 5 Numeros\n");
for(i=0;i<5;i++)
{
scanf("%d", &vector[i]);
}
for(i=0;i<5;i++)
{
if(vector[i]==0)
{
printf("0 ENCONTRADO, EN POSICION: %d\n", i+1 );
}
}
return 0;
}