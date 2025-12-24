#include<fcntl.h>   //function control
#include<stdio.h>

int main()
{
    int fd = 0;

    fd = open("Second.c", O_RDWR);

    if(fd == -1)
    {
        printf("Unble to open to files\n");
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n",fd);
    }

    return  0;
}