#include<stdio.h>
#include<stdlib.h>

char ch = 'a';
void Display()
{
   if(ch  <= 'f')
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