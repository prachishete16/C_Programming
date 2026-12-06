
#include<stdio.h>
#include<stdlib.h>

void DisplayoddDigits(int iNo)
{
  int idigit = 0;

  if(iNo < 0 )
  {
    iNo = -iNo;
  }

  while (iNo != 0)
  {
    idigit = iNo % 10;
    if( idigit % 2 != 0)
    {
    printf("%d\n",idigit);
    }
    iNo = iNo/10 ;
  }
}

int main()
{

    int iValue = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    DisplayoddDigits(iValue);

    return EXIT_SUCCESS;

}