#include<stdio.h>
int main(){
	int a = 10;
	int *q;
	q = &a;
	int x = *q;

	printf("%d\n",*q);
	printf("%p\n",&q);
	printf("%p\n",q);
}
