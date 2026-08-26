#include<stdio.h>
int main(){
int j,i,n;
printf("Numbers : ");
scanf("%d",&n);
int a[n];
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
int count;
for(i=0;i<n;i++){
count=1;
if(a[i]==-1){
continue;
}
for(j=i+1;j<n;j++){
if(a[i]==a[j]){
count=count+1;
a[j]=-1;
}
}
printf("%d---> %d\n ",a[i],count);
}
}


