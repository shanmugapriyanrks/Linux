#include<stdio.h>
struct rectangle{
	int length;
	int breadth;
	};

int main(){
	struct rectangle r;
	printf("Enter the length :");
	scanf("%d",&r.length);
	printf("Enter the breadth :");
	scanf("%d",&r.breadth);
	
	int area = r.length * r.breadth;
	printf("Area is : %d",area);
	}
	 
