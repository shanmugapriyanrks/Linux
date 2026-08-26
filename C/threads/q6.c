#include <stdio.h>
#include <pthread.h>

void *print_thread_number(void *arg)
{
    int number = *(int *)arg;

    printf("Thread %d is running\n", number);

    return NULL;
}

int main()
{
    pthread_t threads[5];
    int numbers[5];

    for (int i = 0; i < 5; i++)
    {
        numbers[i] = i + 1;
        pthread_create(&threads[i], NULL, print_thread_number, &numbers[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        pthread_join(threads[i], NULL);
    }

    return 0;
}
