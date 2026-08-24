#include<stdio.h>
int main(){
	char str1[12];
	char str2[12];
	printf("Enter the string1 :");
	scanf("%s", str1);
	printf("Enter the string2 :");
        scanf("%s", str2);

		for(int i = 0; str1[i] != '\0'||str2[i] != '\0'; i++){
			if(str1[i] != str2[i]){
				printf("It is not same !");
return 0;
}
}
printf("It is same !");
return 0;
}

	
