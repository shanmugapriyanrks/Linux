#include<stdio.h>
int main(){
int marks,i,n,total=0,average,percentage;
printf("Enter number : ");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("enter marks:");
scanf("%d",&marks);
total=total+marks;
}
average=total/n;
percentage=(total/(n*100)*100);
printf("total : %d",total);
printf("average : %d ",average);
printf("percentage : %d",percentage);
} 
