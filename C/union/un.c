#include<stdio.h>
union value{
	int a;
	char b;
	float c;
};
int main(){
	union value s1;
	s1.a = 10;
	printf("NUmber :%d\n",s1.a);
	s1.b = 'A';
	printf("Character : %c\n",s1.b);
	s1.c = 10.1;
	printf("Float : %f\n",s1.c);
printf("Sizeof unio : %zu ",sizeof(s1));

}
