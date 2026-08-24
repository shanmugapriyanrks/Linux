#include<stdio.h>
int main(){
	char str1[20];
	char ch;
	int i;
	int flag = 1;
	printf("Enter the string1 :");
	scanf("%s",str1);
	printf("Enter the  character  :");
        scanf(" %c",&ch);

for(i = 0;str1[i] != '\0';i++){
	if(str1[i]==ch){
	 flag = 0;
	break;
}}
if(flag)
		printf("no");
else
printf("yes");
}
