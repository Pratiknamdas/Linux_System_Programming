#include<fcntl.h>   //function control
#include<stdio.h>

int main()
{
    int fd = 0;

    fd = open("Second.c", O_CREAT | O_TRUNC,0777);

    if(fd == -1)
    {
        printf("Unble to create to files\n");
    }
    else
    {
        printf("File gets successfully created with fd : %d\n",fd);
    }

    return  0;
}