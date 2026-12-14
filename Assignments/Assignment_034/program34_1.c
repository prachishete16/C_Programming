#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
   static int icnt = 5;

   while (icnt >= iNo)
   {
     printf("%d\t*\t",icnt);
     icnt--;
     Display(iNo);
   }
}

int main()
{
    int iValue = 0;

    printf("Enter number\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
