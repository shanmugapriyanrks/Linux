#include<stdio.h>
struct student{
	int rollno;
	char name[29];
	float marks;
};
int main(){
	struct student s1;
	printf("The rollno is :");
	scanf("%d",&s1.rollno);
	printf("Enter the name:");
	scanf("%s",s1.name);
	printf("Enterr the marks:");
	scanf("%f",&s1.marks);

	printf("The roll number is : %d\n",s1.rollno);
	printf("The name is :%s\n",s1.name);
	printf("The marks is :%f\n",s1.marks);

}
