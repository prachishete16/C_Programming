#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int icnt = 0;
    
     printf("Number divisible by 5 are : \n");

    for(icnt = 0; icnt < iLength ; icnt++)
    {
        if(Arr[icnt] % 5 == 0)
        {
            printf("%d\n",Arr[icnt]);
        }        
    }
}
int main()
{
    int iSize= 0,iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: \n");
    scanf("%d",&iSize);

    p =(int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        printf("Enter element :%d \n",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

     Display(p,iSize);
    
    free(p);

    EXIT_SUCCESS;
}