#include<stdio.h>
int main(){
int i,n,s=0;
printf("Enter the number : ");
scanf("%d",&n);
int r=n/2;
int a[n];
for(i=0;i<n;i++)
scanf("%d",&a[i]);
int max=a[0];
int min=a[0];

for(i=0;i<n;i++){
s=s+a[i];
if(i==0)
printf("First element : %d\n",a[i]);
if(r==i)
printf("Middle element : %d\n",a[i]);
if(i==n-1)
printf("Last element : %d\n",a[i]);
if(max<a[i]){
max=a[i];
}
if (min>a[i])
{
min=a[i];
}
}

printf("max:%d\n",max);
printf("min:%d\n",min);
printf("sum:%d\n",s);
}
