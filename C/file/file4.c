

#include<stdio.h>
int main(){
        FILE *fp;
        char data[200];

fp = fopen("Data .txt","r");
if (fp == NULL){
        printf("Unable to open");
        return 1;
}
fgets (data,sizeof(data),fp);
printf("%s",data);

fgets (data,sizeof(data),fp);
printf("%s",data);


fclose(fp);
printf("Size is : %zu\n",sizeof(data));
printf("Task completedd\n ");
return 0;
}
