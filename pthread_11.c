#include<stdio.h>
#include<pthread.h>

void *Demo(void *p)
{
    printf("Inside Demo Thread\n");
    return NULL;
}

void *Hello(void *p)
{
    printf("Inside Hello Thread\n");
    return NULL;
}

int main()
{
    pthread_t TID1, TID2;
    int iRet = 0;

    printf("Main thread started\n");
    iRet = pthread_create(
                            &TID1,       // Thread ID
                            NULL,       // Thread attribute
                            Demo,       // Thread callaback function
                            NULL        // Parameters for the call back function
                        );

    if(iRet == 0)
    {
        printf("Thread get cretaed successfully with TID : %lu\n",(unsigned long)TID1);
    }

    iRet = pthread_create(
                            &TID2,       // Thread ID
                            NULL,       // Thread attribute
                            Hello,       // Thread callaback function
                            NULL        // Parameters for the call back function
                        );

    if(iRet == 0)
    {
        printf("Thread get cretaed successfully with TID : %lu\n",(unsigned long)TID2);
    }

    //Wait

    pthread_join(TID1, NULL);
    pthread_join(TID2, NULL);

    printf("End of main thread\n");
    
    return 0;
}