
#include <stdio.h>

int main() {
    char str[100];
    int i;
    int upper = 0 ,lower = 0 ,num = 0 ,special = 0;

    printf("Enter a string : ");
    fgets(str, sizeof(str), stdin);

    for (i = 0 ; str[i] != '\0'; i++) { 
        if(str[i] >= 'A' && str[i] <= 'Z')
		upper =1;
	else if(str[i] >= 'a'&& str[i] <= 'z')

	lower=1;
	else if (str[i] >= '0' && str[i] <= '9')
	num  = 1;

	else
	special = 1;
}
	if (upper && lower && num && special)
              printf("It is correct!");
	else
	      printf("invalid password !");
return 0;
}

