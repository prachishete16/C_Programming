//8998
//14341
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPallindrome(int iNo)
{
  int idigit =0,iRev = 0;

  while(iNo != 0)
  {
    idigit = iNo % 10;
    iRev = (iRev * 10)+idigit;
    iNo =iNo/10;
  }
  if(iRev == iNo)   //issue
    {
        return true;
    }
    else
    {
       return false;
    }
  return iRev;

}

int main()
{

    int iValue = 0;
    bool bRet = false;

    printf("Enter Number :\n");
    scanf("%d",&iValue);
     
   bRet =CheckPallindrome(iValue);

   if(bRet == true)  
    {
    printf("number is pallindrome");
    }
    else
    {
         printf("number is not pallindrome");
    }

    return EXIT_SUCCESS;

}