#include<stdio.h>
struct stud{
        int roll;
        char name[20];
        char dept[10];
        float cgpa;
};
void display(struct stud s[],int n){
	for(int i = 0; i < n; i++){
	printf("The student roll number %d : %d\n",i+1,s[i].roll);
	printf("The student name %d : %s\n",i+1,s[i].name);
	printf("The student dept %d : %s\n",i+1,s[i].dept);
	printf("The student cgpa %d : %f\n",i+1,s[i].cgpa);
} 
}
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

display(s,n);
}
