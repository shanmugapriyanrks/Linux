#include<stdio.h>
int main(){
	char str[25];
	int w,d,i=0;
	printf("Enter the sentence :");
	fgets(str,sizeof(str),stdin);
	for(i = 0; str[i] != '\0'; i++){
			if(str[i] >= 'a' && str[i] <='z') 
                          d++;
			else if(str[i]>='0'&&str[i]<='9')
			w++;}
printf("The words count : %d",d);
}
