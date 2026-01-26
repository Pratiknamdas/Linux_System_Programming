//Named Pipe Client

#include<stdio.h>
#include<stdlib.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
#include<unistd.h>


int main()
{
    int fd = 0;
    int iRet = 0;

    char Arr[100];


    fd = open("/tmp/marvellous",O_RDONLY);

    read(fd, Arr,3);

    printf("Data is : %s\n",Arr);


    close(fd);


    return 0;
}