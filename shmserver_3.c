#include<stdio.h>
#include<stdlib.h>
#include<sys/shm.h>

int main()
{
    int id = 0;
    
    char *ptr = NULL;
    key_t key;

    key = ftok(".",'s');

    id = (key,1024,0666 | IPC_CREAT);
    
    if(id == -1)
    {
        printf("failed to allocate shred memory\n");
    }
    
    ptr = shmat(id,NULL,0);

    if(ptr == (char *)-1)
    {
        printf("Unble to attach memory\n");
        return -1;
    }

    *ptr = 'L';
    ptr++;

    *ptr = 'S';
    ptr++;

    *ptr = 'P';
    ptr++;

    *ptr = '\0';

    shmdt(ptr);

    return 0;
}