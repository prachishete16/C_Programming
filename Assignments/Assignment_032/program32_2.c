#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int icnt = 1;

   if(icnt <= 5)
   {
      printf("%d\t",icnt);
      icnt++;
      Display();
   }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}