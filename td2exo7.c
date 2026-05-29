#include<stdio.h>
int main()
{
	int U[50],V[50];
	int N,i,ps=0;
	
	printf("dimention : ");
	scanf("%d",&N);
	
	for(i=0;i<N;i++)
	{
		printf("U[%d]=",i);
		scanf("%d",&U[i]);
	}
	for(i=0;i<N;i++)
	{
		printf("V[%d]=",i);
		scanf("%d",&V[i]);
	}
	
	for(i=0;i<N;i++)
	{
		ps=ps+(U[i]*V[i]);
	}
	printf("produit scalaire=%d\n",ps);
	
	return(0);
}
