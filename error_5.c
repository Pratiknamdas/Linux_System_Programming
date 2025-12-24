#include<stdio.h>
#include<errno.h>
#include<fcntl.h>
#include<string.h>

int main()
{
    int fd = 0;

    fd = open("Marvellous.txt",O_RDONLY);

    printf("Valuer of fd is : %d\n",fd);

    if(errno != 0)
    {
        switch(errno)
        {
            case ENOENT:
                printf("There is no such file. Create the File and open\n");
                break;
            
            case EACCES:
                printf("Unable to access the as there is no permissoni\n");

            default:
                printf("%s", strerror(errno));
        }
    }

   

    return 0;
}