#include<stdio.h>
#include<stdlib.h>

void  Checkperfect(int iNo)
{
     int iCnt = 0,iSum = 0;
    
     for(iCnt =1;iCnt <= iNo/2; iCnt++)
    {
         if((iNo % iCnt) == 0)
         {
          iSum = iSum + iCnt;
         }
    }
    if(iSum == iNo)
    {
        printf("it is perfect number\n");
    }
    else
    {
        printf("it is no a perfect number\n");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    Checkperfect(iValue);

    return EXIT_SUCCESS;
}

//Time complexity: O (N/2)