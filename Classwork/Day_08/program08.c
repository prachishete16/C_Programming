
#include<stdio.h>
#include<stdlib.h>

int countDigits(int iNo)
{
  int idigit = 0;
  int iCnt = 0;

  if(iNo < 0 )
  {
    iNo = -iNo;
  }

  while (iNo != 0)
  {
    idigit = iNo % 10;
   iCnt++;
    iNo = iNo/10;   
  }
  return iCnt;
}

int main()
{

    int iValue = 0;
    int iRet = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

   iRet = countDigits(iValue);

   printf("total no.of digit : %d\n",iRet);

    return EXIT_SUCCESS;

}