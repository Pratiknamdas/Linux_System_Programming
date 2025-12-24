#include<stdio.h>
#include<fcntl.h>
#include<string.h>
#include<errno.h>
#include<unistd.h>

int main()
{
    printf("current directory name: %s\n",getcwd());            //error para
    
    return 0;
}