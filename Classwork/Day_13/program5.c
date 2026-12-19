/*
     Input : 4
     output: 1  a  2 b  3  c  4 d
*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
  
  int icnt = 0;
   char ch = '\0';

  for(icnt = 1,ch = 'a';icnt <= iNo;icnt++,ch++)
  {
     printf("%d\t%c\t",icnt,ch);
  }
  printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter the value : \n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}