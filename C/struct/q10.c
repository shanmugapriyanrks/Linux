#include<stdio.h> 

struct address{
	int doorno;
	char city[20];
	int pincode;
	char street[20];
};
int main(){
	struct address a;
	
	printf("Enter the door no : ");
	scanf("%d",&a.doorno);
	printf("Enter the city : ");
	scanf("%s",a.city);
	printf("Enter the pincode : ");
	scanf("%d",&a.pincode);
	printf("Enter the street : ");
	scanf("%s",a.street);
	
	printf("The door number is : %d\n",a.doorno);
	printf("The city name is   : %s\n",a.city);
	printf("The pincode is     : %d\n",a.pincode);
	printf("The street is      : %s\n",a.street);
	
}
	
	
