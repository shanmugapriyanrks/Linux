#include <stdio.h>

int main() {
    char str[100];
    int i;

    printf("Enter an alphanumeric: ");
    fgets(str, sizeof(str), stdin);
    printf("The upppercase letters are :");
    for (i = 0 ; str[i] != '\0'; i++) {
	 if (str [i] >= 'A' &&  str[i] <= 'Z'){
		printf("%c",str[i]);
}
}
return 0;
}
