#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int icnt = 0;
    int iMax = Arr[0];
    int iMin = Arr[0];
    
    for(icnt = 0; icnt < iLength ; icnt++)
    {
        if(Arr[icnt]  > iMax)
        {
            iMax = Arr[icnt];
        }
        if(Arr[icnt]  < iMin)
        {
            iMin = Arr[icnt];
        }

    }
    return iMax - iMin ; 
}

int main()
{
    int iSize= 0,iRet = 0,iCnt = 0;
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

    iRet = Difference(p,iSize);

     printf("Difference Number is %d",iRet);
       
    free(p);

  return  EXIT_SUCCESS;
}