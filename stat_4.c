#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/stat.h>

int main(int argc, char *argv[])
{
    int iRet = 0;


    struct stat sobj;
    
    iRet = stat(argv[1],&sobj);

    printf("Inode number %lu\n",sobj.st_ino);
    printf("Hard Link count %lu\n",sobj.st_nlink);
    printf("Total Size  %lu\n",sobj.st_size);
    printf("Block Size %lu\n",sobj.st_blksize);

    printf("File type is : %d\n",sobj.st_mode);

    if(S_ISBLK (sobj.st_mode))
    {
        printf("Block Device\n");
    }
    else if(S_ISCHR(sobj.st_mode))
    {
        printf("Character Device\n");
    }
    else if(S_ISDIR(sobj.st_mode))
    {
        printf("Directory File\n");
    }
    else if(S_ISREG(sobj.st_mode))
    {
        printf("Regular File \n");
    }
    else if(__S_IFSOCK)
    {
        printf("Socket File\n");
    }
    else if(S_ISFIFO(sobj.st_mode))
    {
        printf("Pipe File \n");
    }
    else if(S_ISLNK(sobj.st_mode))
    {
        printf("Symbolic File\n");
    }

    return 0;
}