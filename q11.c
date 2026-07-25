#include<stdio.h>
int main(){
int l,b;
printf("Enter the Length and Breadth : ");
scanf("%d %d",&l,&b);
int area=l*b;
int perimeter=2*area;
printf("area and perimeter :  %d %d",area,perimeter);
}
