#include<stdio.h>
struct employee{
	char title[20];
	char author[30];
	float price;
};
int main(){
	int n;
	printf("Enter the employee :");
	scanf("%d",&n);
	struct employee s1[n];
	for(int i = 0; i < n; i++){
		printf("Enter the title :");
		scanf("%s",s1[i].title);
	        printf("Enter the author :");
                scanf("%s",s1[i].author); 
                printf("Enter the price :");
                scanf("%f",&s1[i].price);
}
}
