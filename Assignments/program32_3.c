#include<stdio.h>
#include<stdlib.h>

void Display()
{
   static int icnt = 5;

   while (icnt >= 1)
   {
     printf("%d\t",icnt);
     icnt--;
     Display();
   }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}