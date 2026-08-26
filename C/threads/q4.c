#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
void *square(void *arg){
	int n = *(int *)arg;
	
	printf("Enter the number : %d\n",n);
	printf("The square is :%d\n",n * n);
	
	return NULL;
	}
	int main(){
		pthread_t a;
		int n = 7 ;
		
	pthread_create(&a,NULL,square,&n);
	pthread_join(a,NULL);
	return 0;
	}
