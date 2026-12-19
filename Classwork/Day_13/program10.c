#include<stdio.h>
#include<stdlib.h>

void Pattern(int irow ,int icol)
{
   int i = 0,j = 0;
   
 for(i = 1;i <= irow;i++)
  {
      for(j = 1; j <= icol; j++)
      {
        printf("*\t");
      }
      printf("\n\n");
  } 
   
}

int main()
{
    int iValue1 =0, iValue2 = 0;

    printf("Enter  number of rows: \n");
    scanf("%d",&iValue1);

     printf("Enter  number of columns: \n");
    scanf("%d",&iValue2);

    Pattern(iValue1,iValue2);

    return EXIT_SUCCESS;
}