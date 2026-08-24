#include<stdio.h>
int main(){
	char str[25];
	char ch;
	printf("Enter the string :");
	scanf("%s",str);

	printf("Enter the character :");
	scanf(" %c",&ch);

	for(int i = 0; str[i] != '\0'; i++){
		if(str[i] == ch){
		printf("The occurance is :  %c and  element found at : %d ",ch,i);
		break;}
	}
}
