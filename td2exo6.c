#include<stdio.h>
int main()
{
	int A[100],B[50];
	int N,M,i;
	
	printf("dimention de N :");
	scanf("%d",&N);
	for(i=0;i<N;i++)
	{
		printf("A[%d]=",i);
		scanf("%d",&A[i]);
	}
	
	printf("dimention de M :");
	scanf("%d",&M);
	for(i=0;i<M;i++)
	{
		printf("B[%d]=",i);
		scanf("%d",&B[i]);
	}
	
	for(i=0;i<M;i++)
	{
		A[N+i]=B[i];
	}
	
	N=N+M;
	
	printf("fusion:\n");
	
	for(i=0;i<N;i++)
	{
		printf("%d\n",A[i]);
	}
	printf("\n");
	
	return(0);
}
