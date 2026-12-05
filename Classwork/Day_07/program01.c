#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Checkperfect(int iNo)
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
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number :\n");
    scanf("%d",&iValue);

   bRet = Checkperfect(iValue);

   if(bRet == true)
   {
    printf("it is perfect number \n");
   }
   else
   {
    printf("it is not a perfect number \n");
   }

    return EXIT_SUCCESS;
}

//Time complexity: O (N/2)