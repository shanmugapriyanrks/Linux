#include<stdio.h>
struct employee{
	char name[20];
	int id;
	float salary;
};
int main(){
	int n;
	printf("Enter the employee :");
	scanf("%d",&n);
	struct employee s1[n];
	for(int i = 0; i < n; i++){
		printf("Enter the name :");
		scanf("%s",s1[i].name);
	        printf("Enter the id :");
                scanf("%d",&s1[i].id); 
                printf("Enter the salary :");
                scanf("%f",&s1[i].salary);
}
printf("\n");

	for(int i = 0; i < n ;i++){
		printf("THe name is :%s\n ",s1[i].name);
		printf("THe id is :%d\n",s1[i].id);
		printf("THe salary is :%f\n ",s1[i].salary);
}
}
