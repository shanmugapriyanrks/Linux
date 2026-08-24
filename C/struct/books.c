#include<stdio.h>
struct book{
	char bookname[30];
	float price;
	int year;

};
	int main(){
		struct book a[3];
		for(int i = 0; i < 3; i++){
		printf("Enter the book name : ");
		scanf("%s",a[i].bookname);
		printf("Enter the price : ");
		scanf("%f",&a[i].price);
		printf("Enter the year :");
		scanf("%d",&a[i].year);
}
		for(int i = 0;i < 3;i++){
		printf("%s\n",a[i].bookname);
		printf("%f\n",a[i].price);
		printf("%d\n",a[i].year);
}

}
