#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int t;
    t = 0 ;
    
    while(t <=0){
    printf("Ingrese el tamaño del vector\n");
    scanf ("%d",&t);
    }
    
    int A[t];

    srand(time(NULL));
    for (int i = 0;i < t;i++  )
    {
        
        A[i] = (rand() % (100 - 1 + 1)) + 1;
        printf("\n %d", A[i]);
    }
    
    
}
