#include<stdio.h>
#include<unistd.h>

int main()
{
    int ret = 0;
    
    ret = nice(0);
    printf("Current nice : %d\n",ret);

    ret = nice(5);      //Decrease priority

    printf("Current nice : %d\n",ret);
    return 0;
}