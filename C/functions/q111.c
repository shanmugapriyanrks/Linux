#include<stdio.h>
int area(int l,int b){
	return l*b;
}
int perimeter(int l,int b){
	return 2*area(l,b);
}
int main(){
int l,b;
printf("Enter l and b values : ");
scanf("%d %d",&l,&b);
printf("area and perimeter : %d %d",area(l,b),perimeter(l,b));
}
