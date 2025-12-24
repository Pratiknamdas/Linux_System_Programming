#include<stdio.h>
#include<unistd.h>

int main()
{
    if(fork()== 0)
    {
        printf("CHILD process scheduled\n");
    }
    else
    {
        printf("PARENT process scheduled\n");
    }
   

    return 0;
}