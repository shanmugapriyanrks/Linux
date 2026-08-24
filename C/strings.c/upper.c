#include<stdio.h>
int main(){
char str;
int i;
	printf("Enter the string :");
	scanf("%s",str);

while(str[i] != '\0'){
	if(str[i] >= 'a' && str[i] <='z'){
	str[i] = str[i] -32 ;
}
 	i++;
}
printf("%d",str);
}
