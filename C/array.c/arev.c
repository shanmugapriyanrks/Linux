#include<stdio.h>
int main(){
int arr[5]={1,2,3,4,5};
int temp1,temp2,i,n;
temp1=arr[0];
arr[0]=arr[4];
arr[4]=temp1;
temp2=arr[1];
arr[1]=arr[3];
arr[3]=temp2;

for(i=0;i<n;i++)
printf("%d",arr[i]);
}

