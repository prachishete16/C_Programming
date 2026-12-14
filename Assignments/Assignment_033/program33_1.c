#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int icnt = 1;

    if(icnt <= iNo)
    {
          printf("*\t",iNo);
          icnt++; 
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