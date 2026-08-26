#include <stdio.h>
#include <pthread.h>

void *thread_function(void *arg)
{
    pthread_t tid = pthread_self();

    printf("Thread ID: %lu\n", (unsigned long)tid);

    return NULL;
}

int main()
{
    pthread_t threads[10];

    // Create 10 threads
    for (int i = 0; i < 10; i++)
    {
        pthread_create(&threads[i], NULL, thread_function, NULL);
    }

    // Join all 10 threads
    for (int i = 0; i < 10; i++)
    {
        pthread_join(threads[i], NULL);
    }

    printf("All 10 threads completed.\n");

    return 0;
}
