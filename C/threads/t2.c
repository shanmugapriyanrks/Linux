#include <stdio.h>
#include <pthread.h>
#include<unistd.h>


void* task(void* arg)
{
    int id = *(int*)arg;

    printf("Thread %d\n", id);

    return NULL;
}

int main()
{
int n;
	printf("Enter the no of threads :");
	scanf("%d",&n);
    pthread_t t[n];
    int id[n];

    for(int i = 1; i <= n; i++)
    {
        pthread_create(&t[i], NULL, task, &id[i]);
        id[i] = i;
    }

    for(int i = 1; i <= n; i++)
    {
        pthread_join(t[i], NULL);
    }

    return 0;
}
