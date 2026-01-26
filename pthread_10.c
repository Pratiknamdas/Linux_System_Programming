#include<stdio.h>
#include<pthread.h>
#include<stdlib.h>
void * Demo(void *p)
{
    int iSum = 0;
    int *ptr = NULL;

    ptr = (int *) malloc(sizeof(int));

    printf("Inside Thread with value \n");
       
    iSum = ((*((int*)p+0)) + (*((int*)p+1)) + (*((int*)p+2)) + (*((int*)p+3)));

    *ptr = iSum;


    // return iSum;
    pthread_exit(ptr);
}


int main()
{
    pthread_t TID;
    int iRet = 0;
    int *value = 0;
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

    pthread_join(TID, &value);

    printf("Summation is : %d\n",*value);

    printf("End of main thread\n");
    
    return 0;
}