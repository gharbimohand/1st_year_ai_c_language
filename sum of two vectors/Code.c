#include <stdio.h>

int main()
{
    int T1[100], T2[100], T3[100];
    int i,N,S;

    printf("Enter the number of elements N: ");
    do {
        scanf("%d", &N);
    } while (N <= 0 || N >= 100);

    printf("Enter the elements of T1:\n");
    for(i = 1; i <= N; i++)
    {
        printf("T1[%d] = ", i);
        scanf("%d", &T1[i]);
    }


    printf("Enter the elements of T2:\n");
    for(i = 1; i <= N; i++)
    {
        printf("T2[%d] = ", i);
        scanf("%d", &T2[i]);
    }

 
    for(i = 1; i <= N; i++)
    {
        T3[i] = T1[i] + T2[i];
    }


    printf("The result T3 is:\n");
    
    for(i = 1; i <= N; i++)
    {
        printf("%d ", T3[i]);
    }
    S=0;
    for(i = 1; i <= N; i++)
    {
        S=S+T3[i];
    }
    printf("\nSum: %d", S);
}
