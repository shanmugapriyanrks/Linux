#include <stdio.h>
int main(){
	int c = 0;
	int v=0;
	int i,s;
	char str[20];
 		fgets(str,sizeof(str),stdin);
		for(i=0;str[i]!='\0';i++){
	if((str[i] == 'a' ||str[i] == 'e'||str[i] == 'i'||str[i] == 'o'||str[i] == 'u' )&& str[i]!=' ')
		v=v+1;
	else if(str[i] == (' '))

		s=s+1;
	else
		c=c+1;
}
//printf("The vowel is : %d\n",v);
//printf("The consonent is : %d\n",c-1);
printf("The space is : %d\n",s);

}





