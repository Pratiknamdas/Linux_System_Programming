#include<stdio.h>
#include<unistd.h>

int main()
{
    pid_t pid = 0;

    pid = fork();

    printf("PID of current process : %d, PID of Parent : %d , Return value pf fork %d\n",getpid(),getppid(),pid);



    return 0;
}