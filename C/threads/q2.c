#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

void *sum(void *arg){
	int sum = 0 ;
	for(int i = 0 ; i < 10 ; i++){
	sum += i;
	}
	printf("The sum is : %d", sum);
	return NULL;
	}
	int main(){
	pthread_t s;
	pthread_create(&s,NULL,sum,NULL);
	pthread_join(s,NULL);
	return 0;
	}
