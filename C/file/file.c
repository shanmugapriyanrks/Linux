#include<stdio.h>
int main(){
	FILE *fp;
	char data[200];

fp = fopen("Data .txt","w");
if (fp == NULL){
	printf("Unable to open");
	return 1;
}
printf("Enter the  text :");
fgets (data,sizeof(data),stdin);
fprintf(fp,"%s",data);
fclose(fp);
return 0;
}
