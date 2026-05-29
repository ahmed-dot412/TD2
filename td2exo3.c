 #include<stdio.h>
int main()
{
    int T[50];
    int N,i,j=0;
    printf("Dimention :N");
    scanf("%d",&N);
    for(i=0;i<N;i++)
    {
       printf("T[%d]=",i);
       scanf("%d",&T[i]);
    }
    for(i=0;i<N;i++)
    {
       if(T[i]!=0){
          T[j]=T[i];
          j++;
       }
    }
    N=j;
    printf("resultat:");
    for(i=0;i<N;i++)
    {
            printf("%d",T[i]);
    }
    printf("\n");
    
    return(0);
    
}

    
