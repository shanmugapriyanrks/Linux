#include <stdio.h>
#include <pthread.h>

void *thread_function(void *arg)
{
    printf("Thread is executing.\n");

    return NULL;
}

int main()
{
    pthread_t thread;

    // Create the thread
    pthread_create(&thread, NULL, thread_function, NULL);

    // Wait for the thread to complete
    pthread_join(thread, NULL);

    printf("Thread completed and resources released.\n");

    return 0;
}
