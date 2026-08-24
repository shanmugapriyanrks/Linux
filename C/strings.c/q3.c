#include<stdio.h>

int main(){
	char str[30];
	int v = 0,c = 0,s=0 ;
	printf("Enter the  string ");
	fgets(str,sizeof(str),stdin);
	for(int i = 0;str[i] !='\0' ;i++){
		if(str[i]=='a'|| str[i]== 'e' || str[i] == 'i' ||str[i] =='o'|| str[i] == 'u')
		v++ ;

	else if (str[i] == ' ' )
	s++;

        else
	c++;

}
printf("The vowel count is : %d\n",v);
printf("The consonent count is : %d\n",c-1);
}




