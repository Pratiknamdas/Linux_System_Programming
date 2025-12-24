#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
#include<errno.h>
#include<string.h>

int main()
{

    int fd = 0;

    char Buffer [100] = {'\0'};
    int iRet = 0;


    fd =open("Demo.txt",O_RDONLY);

    if(fd < 0)
    {
        printf("Unable to open the file\n");
        printf("Reason : %s\n",strerror(errno));
        return -1;
    }

    printf("File sucessfully opened with fd %d\n",fd);

    iRet = read(fd, Buffer, 16);

    printf("%d Bytes get succesfully read\n",iRet);

    printf("%s\n",Buffer);
    close(fd);

    return 0;
}