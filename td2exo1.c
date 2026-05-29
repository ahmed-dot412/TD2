#include<stdio.h>

   int main()
   {
       int T[50];
       int N,i,somme=0;
       printf("Entrer la dimmention N");
       scanf("%d",&N);
       
       for(i=0;i<N;i++)
       {
          printf("T[%d]=",i);
          scanf("%d",&T[i]);
       }
       printf("T");
       for(i=0;i<N;i++)
       {
          printf("%d",T[i]);
       }
       for(i=0;i<N;i++)
       {
          somme+=T[i];
       }
       printf("\n Somme=%d\n",somme);
       
       return(0);
    }
