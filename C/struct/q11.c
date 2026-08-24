#include<stdio.h>
struct student{
	int rollno;
	char name[20];
	float marks;
	};

void student (struct student *s){

	printf("Enter the student rollno : ");
	scanf("%d",&s->rollno);
	
	printf("Enter the student name :  ");
	scanf("%s",s->name);
	
	printf("Enter the student marks : ");
	scanf("%f",&s->marks);

}
void displaystudent (struct student s){
	printf("Roll  number : %d\n",s.rollno);
	printf("name         : %s\n",s.name);
	printf("Marks        : %f\n",s.marks);
}
	
int main(){
	struct student s;
	student(&s);
	displaystudent(s);
	return 0;
}
	
	
