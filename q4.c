#include<stdio.h>
int years(int no_days){
	return (no_days/365);
}
int months(int no_days){
	return (no_days/30);
}
int weeks(int no_days){
	return (no_days/7);
}
int rem_days(int no_days){
	return (no_days%365);
}
int main(){
int n;
printf("Enter number of days : ");
scanf("%d",&n);
printf("years : %d\n " ,years(n));
printf("months : %d\n ",months(n));
printf("weeks : %d\n ",weeks(n));
printf("rm_days : %d\n ",rem_days(n));
}
