#include<stdio.h>

int main()
{
   int T[50];
   int N,i,max,pos;
   
   printf("Dimension N:");
   scanf("%d",&N);
   
   for(i=0;i<N;i++)
   {
      printf("T[%d]=",i);
      scanf("%d",&T[i]);
   }
   max=T[0];
   pos=0;
   for(i=0;i<N;i++)
   {
      if(T[i]>max){
        max=T[i];
        pos=i;
      }
   }
   printf("Max=%d,Position=%d\n"),max,pos);
   
   return(0);
}
