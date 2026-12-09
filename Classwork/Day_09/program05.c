#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
  int idigit =0,iRev = 0;
  while(iNo != 0)
  {
    idigit = iNo % 10;
    iRev = (iRev * 10)+idigit;
    iNo =iNo/10;
  }
  return iRev;

}

int main()
{

    int iValue = 0, iRet = 0 ;

    printf("Enter Number :\n");
    scanf("%d",&iValue);
     
    iRet =Reverse(iValue);

    printf("Reverse no. is: %d\n",iRet);
    

    return EXIT_SUCCESS;

}