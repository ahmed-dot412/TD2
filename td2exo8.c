#include<stdio.h>
int main()
{
	int A[50];
	int N,i,min,max,posmin,posmax;
	
	printf("dimenton N :");
	scanf("%d",&N);
	
	for(i=0;i<N;i++)
	{
		printf("A[%d]=",i);
		scanf("%d",&A[i]);
	}
	min=A[0];
	posmin=0;
	max=A[0];
	posmax=0;
	
	for(i=1;i<N;i++)
	{
		if(A[i]<min)
		{
			min=A[i];
			posmin=i;
		}
		if(A[i]>max)
		{
			max=A[i];
			posmax=i;
		}
	}
	printf("min:%d\n",min);
	printf("posmin:%d\n",posmin);
	printf("max:%d\n",max);
	printf("posmax:%d\n",posmax);
	
	return(0);
}
