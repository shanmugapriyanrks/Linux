#include<stdio.h>
int main(){
	 char str[30];

	int c = 0;
	int i;
	printf("Enter the string :");
	fgets(str,sizeof(str),stdin);
	for(i = 0; str[i]!='\0';i++){
		if(str[i] != ' ')
		c++;
}
   printf("The count of strtings  : %d",c);

}
