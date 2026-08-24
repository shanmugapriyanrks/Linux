#include<stdio.h>
#include<string.h>
int main(){
	char s[25];
	printf("Enter the string : ");
	
	fgets(s,sizeof(s),stdin);
        int n = strlen(s);

 	for(int i = 0; i < n; i++){
		if(s[i] == 't' && s[i+1] == 'h' && s[i+2] == 'e')
			i  = i+3;
		else if (s[i]=='!'
		       
		else
    			printf("%c",s[i]);
}
}


