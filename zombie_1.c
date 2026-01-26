#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{
    pid_t pid = 0;

    pid = fork();

    if(pid == 0)        //child
    {
        printf("Child process is runnning\n");
        printf("PID of child is : %d & PPID of child is %d\n ", getpid(), getppid());
        sleep(20);     //child state SLEEP
        printf("PID of child is : %d & PPID of child is %d\n ", getpid(), getppid());
        exit(0);

    }
    else                //parent
    {
        printf("Parent process is runnning\n");
        printf("PID of parent is : %d & PPID of child is %d\n ", getpid(), getppid());
        exit(1);
    }

    return 0;
}