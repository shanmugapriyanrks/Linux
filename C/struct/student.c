#include<stdio.h>
struct student {
	int rollno;
	char name[50];
	float mark;
};
int main(){
	struct student s2[3];
	for(int i = 0; i <3; i++){
		printf("Enter the roll_no :");
		scanf("%d", &s2[i].rollno);
		printf("Enter the name :");
		scanf("%s",s2[i].name);
		printf("Enter the marks :");
		scanf("%f",&s2[i].mark);
}
		printf("\n");
	for(int i = 0; i < 3; i++){
		printf("%d\n",s2[i].rollno);
		printf("%s\n",s2[i].name);
		printf("%f\n",s2[i].mark);
		printf("\n");
}
}

