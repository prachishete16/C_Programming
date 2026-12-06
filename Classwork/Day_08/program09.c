
#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)
{
    int idigit = 0;
    int iSum = 0;
    int iCount = 0;

    if(iNo < 2)
    {
        iNo = -iNo;
    }

    while(iNo != 0)

    {
       idigit = iNo % 2;
       iSum + idigit;
       iCount++;
       iNo = iNo/10;
    }
    return iSum/iCount;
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