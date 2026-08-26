
#include<stdio.h>
int main(){
        FILE *fp;
        char data[200];

fp = fopen("Data .txt","r");
if (fp == NULL){
        printf("Unable to open");
        return 1;
}
while(fgets (data,sizeof(data),fp) != NULL){;
printf("%s",data);
}
fclose(fp);
printf("Size is : %zu\n",sizeof(data));
printf("Task completedd\n ");
return 0;
}

