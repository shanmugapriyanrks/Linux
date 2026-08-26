#include<stdio.h>
#include<stdlib.h>
int main(){

int *a;
a = (int*)calloc(6,sizeof(int));


if(a == NULL){
printf("Memory allo failed");
return 1;
}
for(int i = 0; i < 6; i++){
	printf("%p  ",&a[i]);
	}
	free(a);
	}
