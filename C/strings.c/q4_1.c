#include<stdio.h>
int main(){
        char str[25];
        int w,i=0;
        printf("Enter the sentence :");
        fgets(str,sizeof(str),stdin);
        for(i = 0; str[i] !='\0'; i++){
                        if(str[i] == ' ')
			w++;
}
printf("The words count : %d",w+1);
}
