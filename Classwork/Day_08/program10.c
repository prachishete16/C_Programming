
#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
   int idigit = 0, isum = 0,icount = 0;
   float fAvg = 0.0f;
   
   if(iNo < 0)
   {
    iNo = -iNo;
   }
   while (iNo != 0)
   {
    idigit = iNo % 10;
    isum =isum + idigit;
    icount++;
    iNo = iNo/10;
   }
   fAvg = (float)isum/(float)icount ;  // need of typecasting 
   return fAvg;
}


int main()
{

    int iValue = 0;
    float fRet  = 0.0f;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

   fRet = AverageDigits(iValue);

   printf("Average of digit : %f\n",fRet);

    return EXIT_SUCCESS;

}