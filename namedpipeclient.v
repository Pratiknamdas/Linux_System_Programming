//Named Pipe Server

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

    iRet = mkfifo("/tmp/marvellous", 0666);

    if(iRet == -1)
    {
        printf("Unable to open named pipe\n");
        return -1;
    }

    fd = open("/tmp/marvellous",O_WRONLY);


    write(fd, "Jay Ganesh",10);


    printf("Data gets successfully written into the pipe byt he server\n");

    close(fd);


    return 0;
}