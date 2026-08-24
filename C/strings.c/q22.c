#include <stdio.h>

int main() {
    char str[100];
    int i;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0;str[i] != '\0'; i++) {
	if (str[i] == 'a' ||str[i] == 'e' ||str[i] == 'i' ||str[i] == 'o' ||str[i] == 'u' ){
	str[i] ='*';}}
	printf("The replaced string is :%s",str);
}
