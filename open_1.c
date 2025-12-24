#include<fcntl.h>   //file control
#include<stdio.h>

int main()
{
    int fd = 0;

    fd = open("first.c", O_RDWR);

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