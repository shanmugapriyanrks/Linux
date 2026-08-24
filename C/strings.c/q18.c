#include<stdio.h>
int main(){
	char str[20];
	int j;
	printf("Enter the string :");
	scanf("%s",str);

 	for(int i = 0; str[i] != '\0'; i++){
		if (str[i] <'0' || str[i] > '9'){
			str[j] = str[i];
			j++;}
}
	str[j] = '\0';
			printf("The string is : %s",str);

}
