#include<stdio.h>
int main(){
int a,b;
printf("a, b : ");
scanf("%d %d",&a,&b);
printf("before swapping : b = %d a = %d\n",b,a);
int t = a;
a=b;
b=t;
printf("after swapping : b = %d,a = %d \n",b,a);
}
