
#include<stdio.h>
#include<stdlib.h>

int SumDigits(int iNo)
{
  int idigit = 0;
  int isum = 0;

  if(iNo < 0 )
  {
    iNo = -iNo;
  }

  while (iNo != 0)
  {
    idigit = iNo % 10;
   isum + idigit;
    iNo = iNo/10;   
  }
  return isum;
}

int main()
{

    int iValue = 0;
    int iRet = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

   iRet = SumDigits(iValue);

   printf("summation of digit :%d\n",iRet);

    return EXIT_SUCCESS;

}