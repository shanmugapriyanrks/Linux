#include<stdio.h>
int main(){
	char name[25];
	printf("Enter the name : ");
	fgets(name,sizeof(name),stdin);
	printf("The name is : %s", name);
}
