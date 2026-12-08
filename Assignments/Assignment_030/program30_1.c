#include<stdio.h>
#include<stdlib.h>

#define true 1
#define false 0
 typedef int  bool;

bool Check(int Arr[], int iLength,int iNo)
{
    int icnt = 0;
    
    for(icnt = 0; icnt < iLength ; icnt++)
    {
        if(Arr[icnt]  == iNo)
        {
            return true;
        }

    }
    return false ; 
}
int main()
{
    int iSize= 0,iRet = 0,iCnt = 0,iValue= 0;
    int *p = NULL;
    bool bRet = false;

    printf("Enter number of elements: \n");
    scanf("%d",&iSize);

    printf("Enter number: \n");
    scanf("%d",&iValue);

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

    bRet = Check(p,iSize,iValue);

    if(bRet == true)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is absent");
    }

    free(p);

  return  EXIT_SUCCESS;
}