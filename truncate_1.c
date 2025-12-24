#include<stdio.h>
#include<unistd.h>


int main()
{
    int iRet = 0;
    iRet = truncate("Demo.txt",10);

    if(iRet == 0)
    {
        printf("Truncate is sucessfull\n");
    }
    else
    {
        printf("There is issue in Truncate\n");
    }

    return 0;
}