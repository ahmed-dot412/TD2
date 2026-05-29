#include<stdio.h>
int main()
{
	int N,i,T[50];
	printf("dimmention N:");
	scanf("%d",&N);
	
	for(i=0;i<N;i++)
	{
		printf("T[%d]=",i);
		scanf("%d",&T[i]);
	}
	printf("inverse:\n");
	for(i=N-1;i>=0;i--)
	{
		printf("T[%d]=",T[i]);
		printf("%d",T[i]);
		printf("\n");
	}
		
	return(0);
}
