#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
#include<errno.h>
#include<string.h>
#include<sys/stat.h>
#include<dirent.h>

int main()
{
    char Path[50];
    getcwd(Path,sizeof(Path));
    
    printf("current directory name: %s\n",Path);            

    chdir("./Data");

    getcwd(Path,sizeof(Path));
    printf("current directory name: %s\n",Path);            



    return 0;
}