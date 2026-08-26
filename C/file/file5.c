#include<stdio.h>
struct student {
	int id;
	char name[20];
	float marks;
};
int main(){
int n,i;
	struct student a;
	FILE *fp;

	printf("Enter the no of students :");
	scanf("%d",&n);

	fp = fopen("student.dat","wb");

	for(i = 0 ; i < n ; i++){
	printf("The student id is :");
	scanf("%d",&a.id);

	printf("The student name is :"); 
        scanf("%s",a.name);

	printf("The student marks is :"); 
        scanf("%f",&a.marks);

	fwrite(&a,sizeof(struct student),1,fp);
}
fclose(fp);
return 0;
}



































































































































































































