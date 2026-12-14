#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }
    if((*str >= 'a') && (*str <= 'z'))
    {
        return 1 + Small(str + 1);
    }
    else
    {
        return Small(str + 1);

    }

}
    
int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter the string: \n");
    scanf("%[^\n]",Arr);

    iRet = Small(Arr);

    printf("Number of small charactter are are : %d\n",iRet);

    return EXIT_SUCCESS;
}