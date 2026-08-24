#include<stdio.h>
struct product{
	char name[20];
	int id;
	float cost;
};
int main(){
	int n;
	printf("Enter the product:");
	scanf("%d",&n);
	struct product s1[n];
	for(int i = 0; i < n; i++){
		printf("Enter the name :");
		scanf("%s",s1[i].name);
	        printf("Enter the id :");
                scanf("%d",&s1[i].id); 
                printf("Enter the cost:");
                scanf("%f",&s1[i].cost);
}
printf("\n");

	for(int i = 0; i < n ;i++){
		printf("THe name is :%s\n ",s1[i].name);
		printf("THe id is :%d\n",s1[i].id);
		printf("THe salary is :%f\n ",s1[i].cost);
}
}
