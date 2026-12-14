#include<stdio.h>
#include<stdlib.h>

char ch = 'A';
void Display()
{
   if(ch  <= 'F')
   {
     printf("%c\t",ch);
     ch++;
     Display();
   }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}