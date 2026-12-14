#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
   static char ch = 'A';

   while (ch <= 'F')
   {
     printf("%c\t",ch);
     ch++;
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