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


    fd = read("/tmp/marvellous",O_RDONLY,0666);

    read(fd, Arr,3);


    printf("Data gets successfully read into the pipe by the server\n");

     read(fd, Arr,7);

     printf("Data gets successfully read into the pipe by the server\n");

    close(fd);


    return 0;
}