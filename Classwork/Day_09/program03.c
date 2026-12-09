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

int main()
{

    int iValue = 0,isum = 0, icount = 0;
    float fAvg  = 0.0f;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    isum = SumDigits(iValue);
    icount = countDigits(iValue);

   fAvg = (float)isum/(float)icount;   

   printf("Number of digit : %d\n",icount);
   printf("Summation of : %d\n",isum);
   printf("Average of digit : %.2f\n",fAvg);

    return EXIT_SUCCESS;

}