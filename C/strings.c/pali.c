#include<stdio.h>
int main(){
	int i,c=0,n = 0;
	char str[15];
	printf("Enter the string : ");
	scanf("%s",str);
for(i = 0;str[i] !='\0';i++){
	n++;
}
	

for(i = 0; i < n /2 ;i++){
     if(str[i] ==  str [n-i-1])
	c++;
}

if(c==n/2)
	printf("It is palindrome !");

else
	printf("It is not palindrome ");


}
