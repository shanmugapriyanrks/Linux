#include<stdio.h>
struct student{
	char name[20];
	int id;
	float marks;

};

int main(){
	int n;
	printf("Enter the n  :");
	scanf("%d",&n);
	struct student s1[n]
	struct student (*ptr)[3] = &s;
	for(int i = 0; i < n ;i++){
		printf("Enter the name :");
		scanf("%s",&(*ptr)[i].name);
		printf("Enter the id :");
                scanf("%d",&(*ptr)[i].id);
		printf("Enter the marks :");
                scanf("%f",&(*ptr)[i].marks;


} 
for(int i = 0; i <n; i++){
	printf("name is : %s",(*ptr)[i].name
