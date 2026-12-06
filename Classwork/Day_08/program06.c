
#include<stdio.h>
#include<stdlib.h>

void DisplayDigits(int iNo)
{
  int idigit = 0;

  if(iNo < 0 )
  {
    iNo = -iNo;
  }

  while (iNo != 0)
  {
    idigit = iNo % 10;
    if( (idigit % 2 == 0))
    {
    printf("Even : %d\n",idigit);
    }
    else
    { 
        printf("odd : %d\n",idigit);

        } 
    iNo = iNo/10 ;
  }
}

int main()
{

    int iValue = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    DisplayDigits(iValue);

    return EXIT_SUCCESS;

}