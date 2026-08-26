#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

void *msg(void *arg){
	printf("Hello from the thread");
	return NULL;
	}
	
	int main(){
	pthread_t message;
	pthread_create(&message,NULL,msg,NULL);
	pthread_join(message,NULL);
	
	return 0;
	}
	
