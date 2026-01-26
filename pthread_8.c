#include<stdio.h>
#include<pthread.h>

void * Demo(void *p)
{
    printf("Inside Thread with value : %d\n",*(int*)p);
    printf("%d\n",*((int*)p+0));
    printf("%d\n",*((int*)p+1));
    printf("%d\n",*((int*)p+2));
    printf("%d\n",*((int*)p+3));

    return NULL;
}


int main()
{
    pthread_t TID;
    int iRet = 0;
    int value = 0;
    int no = 11;
    int Arr[] = {11,21,51,101};

    printf("Main thread started\n");
    iRet = pthread_create(
                            &TID,       // Thread ID
                            NULL,       // Thread attribute
                            Demo,       // Thread callaback function
                            (int*) Arr         // Parameters for the call back function
                        );

    if(iRet == 0)
    {
        printf("Thread get cretaed successfully with TID : %lu\n",(unsigned long)TID);
    }

    //Wait

    pthread_join(TID, NULL);

    printf("End of main thread\n");
    
    return 0;
}