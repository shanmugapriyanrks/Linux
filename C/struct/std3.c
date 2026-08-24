#include<stdio.h>
struct student{
	int roll_no;
	char name[30];
	float marks;
};

void display(struct student *ptr){
	printf("%d", ptr->roll_no);
	printf("%s", ptr->name);
	printf("%f", ptr->marks);
}

int main(){
	struct student s[3];
	struct student *ptr;
	
	for(int i = 0; i < 3; i++){
		ptr = &s[i];
		scanf("%d",&ptr->roll_no);
		scanf("%s",ptr->name);
		scanf("%f",&ptr->marks);
}
	for(int i = 0; i <  3; i++){
		 ptr = &s[i];

		display(ptr);
}}

