#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
void *s(void *arg){
	char *name = (char * )arg;
	printf("Heloo %s\n",name);
	return NULL;
	}
	int main(){
		pthread_t a;
		char name [] = "Shanmugam";
		pthread_create(&a,NULL,s,name);
		pthread_join(a,NULL);
		return 0;
		}
