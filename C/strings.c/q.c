
#include<stdio.h>
int main(){
	int a=10;
	int b=20;
	int *p = &a;
	printf("%d\n",*p);
	p = &b;
	printf("%d",*p);
}
