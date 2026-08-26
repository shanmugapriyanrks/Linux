#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* task(void* arg)
{
    int id = *(int*)arg;
    printf("Thread %d\n", id);
    //sleep(1);
    return NULL;
}

int main()
{
    pthread_t t1,t2,t3,t4;
    int id1 = 1;
    int id2 = 2;
    int id3 = 3;
    int id4 = 4;
    
    pthread_create(&t1, NULL, task, &id1);
    pthread_create(&t2, NULL, task, &id2);
    pthread_create(&t3, NULL, task, &id3);
    pthread_create(&t4, NULL, task, &id4);
    
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);
    pthread_join(t4, NULL);
    

    return 0;
}
