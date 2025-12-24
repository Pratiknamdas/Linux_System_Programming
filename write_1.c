#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
#include<errno.h>

int main()
{

    int fd = 0;

    char Buffer [] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int iRet = 0;


    fd =open("DEmo.txt",O_WRONLY);

    if(fd < 0)
    {
        printf("Unable to open the file\n");
        printf("Reason for failure : %s\n",strerror(errno));
        return -1;
    }

    printf("File sucessfully opened with fd %d\n",fd);

    iRet = write(fd, Buffer, 10);

    printf("%d Bytes get succesfully written\n");

    close(fd);

    return 0;
}