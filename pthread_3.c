#include<stdio.h>
#include<pthread.h>

void *Demo(void *p)
{
    printf("Inside Thread\n");
    return NULL;
}


int main()
{
    pthread_t TID;
    int iRet = 0;

    printf("Main thread started\n");
    iRet = pthread_create(
                            &TID,       // Thread ID
                            NULL,       // Thread attribute
                            Demo,       // Thread callaback function
                            NULL        // Parameters for the call back function
                        );

    if(iRet == 0)
    {
        printf("Thread get cretaed successfully\n");
    }

    //Wait
    printf("End of main thread\n");
    
    return 0;
}