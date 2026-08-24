#include<stdio.h>
struct stud{
	int roll;
	char name[20];
	char dept[10];
	float cgpa;
};
int main(){
	int n;
	printf("Enter the number of students :");
	scanf("%d",&n);
	
	struct stud s[n];
	for(int i = 0; i < n; i++){
		printf("Enter the student roll : ");
		scanf("%d",&s[i].roll);
		printf("Enter the name :");
		scanf("%s",s[i].name);
		printf("Enter the dept:");
		scanf("%s",s[i].dept);
		printf("Enter the cgpa :");
		scanf("%f",&s[i].cgpa);
}
	printf("\n");

	for(int i = 0; i < n; i++){
		printf("%d\n",s[i].roll);
		printf("%s\n",s[i].name);
		printf("%s\n",s[i].dept);
		printf("%f\n",s[i].cgpa);
}
}
