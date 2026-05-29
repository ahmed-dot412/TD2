#include<stdio.h>
int main()
{ 
    int T[50],TPOS[50],TNEG[50];
    int N,i,nP=0,nN=0;
    printf("dimension N:");
    scanf("%d",&N);
    for(i=0;i<N;i++)
    {
    	printf("T[%d]=",i);
    	scanf("%d",&T[i]);
    }
    for(i=0;i<N;i++)
    {
    	if(T[i]>0){
           TPOS[nP]=T[i];
           nP++;
        }
        else if(T[i]<0){
            TNEG[nN]=T[i];
            nN++;
         }
    }
     printf("TPOS:\n");
     for(i=0;i<nP;i++)
     { 
     	printf("%d",TPOS[i]);
     	printf("\n");
     }
     printf("TNEG:\n");
     for(i=0;i<nN;i++)
     {
     	printf("%d",TNEG[i]);
     	printf("\n");
     }
     return(0);
}

        
        
