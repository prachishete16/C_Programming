#include<stdio.h>
#include<stdlib.h>

int DigitSum(int Arr[], int iLength)
{
    int icnt = 0;
    int iNo = 0;
    int iSum = 0;
    int iDigit = 0;
    
    for(icnt = 0; icnt < iLength ; icnt++)
    {
        iNo = Arr[icnt];
        iSum = 0;

        while (iNo > 0)
        {
          iDigit = iNo% 10;
          iSum = iSum + iDigit;
          iNo = iNo/10;
        }
        printf("%d",iSum);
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

     DigitSum(p,iSize);
  
    free(p);

  return  EXIT_SUCCESS;
}