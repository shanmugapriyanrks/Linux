#include<stdio.h>
 int main(){
int a,b;
printf("Enter a and b value :");
scanf("%d %d",&a,&b);
printf("Before swap : %d %d\n",a,b);
a=a+b;
b=a-b;
a=a-b;
printf("After swap : %d %d",a,b);
}
