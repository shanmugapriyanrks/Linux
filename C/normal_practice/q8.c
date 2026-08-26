#include<stdio.h>
int main(){
int seconds;
printf("Enter seconds :");
scanf("%d",&seconds);
int hour=seconds/3600;
int remain_seconds=seconds%3600;
int minutes=remain_seconds/60;
remain_seconds=remain_seconds%60;
printf("%d %d %d ",hour,minutes,remain_seconds);
return 0;
}
