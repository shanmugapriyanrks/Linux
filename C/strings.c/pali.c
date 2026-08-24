#include<stdio.h>
int main(){
	char s [20],i,n,c = 0;
	printf("Enter the string :");
	scanf("%s",s);

	for(i = 0;s[i] != '\0'; i++){
		n++;}

	 for(i = 0; i < n/2 ;i++){
		if(s[i] == s[n-i-1])
		c++;
}
if(c == n/2)
  printf("It is palindrome !");

else
  printf("Not palindrome!");
}

