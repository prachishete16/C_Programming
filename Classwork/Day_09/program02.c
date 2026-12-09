#include<stdio.h>
#include<stdlib.h>

int countDigits(int iNo)
{
  int idigit = 0;
  int icount = 0;

  if(iNo < 0 )
  {
    iNo = -iNo;
  }

  while (iNo != 0)
  {
    idigit = iNo % 10;
   icount++;
    iNo = iNo/10;   
  }
  return icount;
}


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

float AverageDigits(int iNo)
{
   int idigit = 0, isum = 0,icount = 0;
   float fAvg = 0.0f;
   
   if(iNo < 0)
   {
    iNo = -iNo;
   }
   isum =SumDigits(iNo);
    icount = countDigits(iNo);

   fAvg = (float)isum/(float)icount;    
   return fAvg;
}


int main()
{

    int iValue = 0;
    float fRet  = 0.0f;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

   fRet = AverageDigits(iValue);

   printf("Average of digit : %.2f\n",fRet);

    return EXIT_SUCCESS;

}